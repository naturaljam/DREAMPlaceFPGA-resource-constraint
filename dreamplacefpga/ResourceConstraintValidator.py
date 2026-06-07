## @file ResourceConstraintValidator.py
# @brief Post-placement resource legality and utilization report for FPGA sites.

import csv
import logging

import numpy as np


REGION_NAMES = {
    0: "LUT",
    1: "FF",
    2: "DSP",
    3: "RAM",
    4: "IO",
}

SITE_NAMES = {
    0: "EMPTY",
    1: "SLICE",
    2: "DSP",
    3: "BRAM",
    4: "IO",
}

RESOURCE_TO_SITE = {
    "LUT": "SLICE",
    "FF": "SLICE",
    "CARRY8": "SLICE",
    "DSP": "DSP",
    "RAM": "BRAM",
    "BRAM": "BRAM",
    "IO": "IO",
}

OVER_UTILIZED_PRESSURE_THRESHOLD = 1.0


def _as_text(value):
    if isinstance(value, bytes):
        return value.decode("utf-8", errors="ignore")
    return str(value)


def _array_attr(obj, name, default, dtype=None):
    value = getattr(obj, name, default)
    if value is None:
        value = default
    if dtype is None:
        return np.asarray(value)
    return np.asarray(value, dtype=dtype)


def _infer_resource_from_type(node_type, region_id):
    node_type = _as_text(node_type).upper()

    if "CARRY8" in node_type or "CARRY" in node_type:
        return "CARRY8"
    if "DSP" in node_type:
        return "DSP"
    if "RAM" in node_type or "BRAM" in node_type:
        return "RAM"
    if "IO" in node_type or "IBUF" in node_type or "OBUF" in node_type:
        return "IO"

    return REGION_NAMES.get(int(region_id), "UNKNOWN")


def _safe_site(site_type_map, x, y):
    xi = int(round(float(x)))
    yi = int(round(float(y)))

    if xi < 0 or yi < 0:
        return None, "OUT_OF_BOUNDS"
    if xi >= site_type_map.shape[0] or yi >= site_type_map.shape[1]:
        return None, "OUT_OF_BOUNDS"

    site_id = int(site_type_map[xi, yi])
    return site_id, SITE_NAMES.get(site_id, "UNKNOWN")


def _build_site_set(site_xys):
    if site_xys is None:
        return set()
    sites = np.asarray(site_xys)
    if sites.size == 0:
        return set()
    return set((round(float(x), 3), round(float(y), 3)) for x, y in sites)


def _site_key(x, y):
    return (round(float(x), 3), round(float(y), 3))


def _check_expected_site(placedb, site_type_map, resource, x, y):
    if resource == "DSP":
        dsp_sites = _build_site_set(getattr(placedb, "dspSiteXYs", None))
        if dsp_sites:
            key = _site_key(x, y)
            return key in dsp_sites, "DSP" if key in dsp_sites else "NON_DSP"

    if resource in ("RAM", "BRAM"):
        ram_sites = _build_site_set(getattr(placedb, "ramSiteXYs", None))
        if ram_sites:
            key = _site_key(x, y)
            return key in ram_sites, "BRAM" if key in ram_sites else "NON_BRAM"

    _, actual_site = _safe_site(site_type_map, x, y)
    expected_site = RESOURCE_TO_SITE.get(resource)
    return expected_site is not None and actual_site == expected_site, actual_site


def _count_legal_sites(placedb, site_type_map, resource):
    if resource == "DSP":
        dsp_sites = _build_site_set(getattr(placedb, "dspSiteXYs", None))
        if dsp_sites:
            return len(dsp_sites)

    if resource in ("RAM", "BRAM"):
        ram_sites = _build_site_set(getattr(placedb, "ramSiteXYs", None))
        if ram_sites:
            return len(ram_sites)

    expected_site = RESOURCE_TO_SITE.get(resource)
    site_id = None
    for candidate_id, candidate_name in SITE_NAMES.items():
        if candidate_name == expected_site:
            site_id = candidate_id
            break
    if site_id is None:
        return 0

    return int(np.count_nonzero(site_type_map == site_id))


def validate_resource_constraints(placedb, out_file, max_examples=20):
    """Validate final placement resource/site compatibility.

    The checker is intentionally post-placement only. It does not perturb the
    baseline optimization loop; it adds an auditable report for experiments and
    for later CARRY8 support.
    """

    report_file = "%s.resource.rpt" % out_file
    csv_file = "%s.resource.csv" % out_file

    required = ["site_type_map", "node2fence_region_map", "node_x", "node_y"]
    missing = [name for name in required if not hasattr(placedb, name)]
    if missing:
        logging.warning(
            "resource constraint validation skipped; missing PlaceDB fields: %s",
            ", ".join(missing),
        )
        return {
            "report_file": report_file,
            "csv_file": csv_file,
            "total_violations": None,
            "rows": [],
            "skipped": True,
        }

    physical_limit = int(getattr(
        placedb,
        "num_physical_nodes",
        len(getattr(placedb, "node_x")),
    ))
    movable_limit = int(getattr(placedb, "num_movable_nodes", physical_limit))

    site_type_map = np.asarray(placedb.site_type_map)
    node2region = _array_attr(placedb, "node2fence_region_map", np.zeros(physical_limit), dtype=np.int32)
    node_x = np.asarray(placedb.node_x)
    node_y = np.asarray(placedb.node_y)
    node_types = _array_attr(placedb, "node_types", [""] * physical_limit)
    node_names = _array_attr(placedb, "node_names", ["node_%d" % i for i in range(physical_limit)])

    stats = {}
    violations = []

    for node_id in range(physical_limit):
        region_id = int(node2region[node_id])
        type_hint = "%s %s" % (node_types[node_id], node_names[node_id])
        resource = _infer_resource_from_type(type_hint, region_id)
        expected_site = RESOURCE_TO_SITE.get(resource)

        legal, actual_site = _check_expected_site(
            placedb,
            site_type_map,
            resource,
            node_x[node_id],
            node_y[node_id],
        )
        movable = node_id < movable_limit

        if resource not in stats:
            stats[resource] = {
                "nodes": 0,
                "movable_nodes": 0,
                "violations": 0,
                "expected_site": expected_site or "UNKNOWN",
                "occupied_sites": set(),
            }

        stats[resource]["nodes"] += 1
        if movable:
            stats[resource]["movable_nodes"] += 1

        site_key = (_site_key(node_x[node_id], node_y[node_id]), actual_site)
        stats[resource]["occupied_sites"].add(site_key)

        if not legal:
            stats[resource]["violations"] += 1
            if len(violations) < max_examples:
                violations.append({
                    "node": _as_text(node_names[node_id]),
                    "type": _as_text(node_types[node_id]),
                    "resource": resource,
                    "expected_site": expected_site or "UNKNOWN",
                    "actual_site": actual_site,
                    "x": float(node_x[node_id]),
                    "y": float(node_y[node_id]),
                })

    rows = []
    for resource in sorted(stats):
        item = stats[resource]
        site_count = max(1, len(item["occupied_sites"]))
        avg_occupied_utilization = float(item["nodes"]) / site_count
        legal_sites = _count_legal_sites(placedb, site_type_map, resource)
        compliance_rate = 1.0
        if item["nodes"] > 0:
            compliance_rate = 1.0 - float(item["violations"]) / float(item["nodes"])
        resource_pressure = 0.0
        if legal_sites > 0:
            resource_pressure = float(item["nodes"]) / float(legal_sites)
        rows.append({
            "resource": resource,
            "expected_site": item["expected_site"],
            "nodes": item["nodes"],
            "movable_nodes": item["movable_nodes"],
            "legal_sites": legal_sites,
            "resource_pressure": "%.6f" % resource_pressure,
            "occupied_sites": len(item["occupied_sites"]),
            "avg_nodes_per_occupied_site": "%.6f" % avg_occupied_utilization,
            "violations": item["violations"],
            "compliance_rate": "%.6f" % compliance_rate,
        })

    max_pressure = 0.0
    for row in rows:
        if int(row["nodes"]) > 0:
            max_pressure = max(max_pressure, float(row["resource_pressure"]))

    for row in rows:
        nodes = int(row["nodes"])
        legal_sites = int(row["legal_sites"])
        resource_pressure = float(row["resource_pressure"])
        no_legal_sites = nodes > 0 and legal_sites == 0
        over_utilized = (
            no_legal_sites
            or resource_pressure > OVER_UTILIZED_PRESSURE_THRESHOLD
        )
        is_bottleneck = (
            nodes > 0
            and max_pressure > 0.0
            and abs(resource_pressure - max_pressure) < 1e-12
        )

        if over_utilized:
            pressure_status = "OVER_UTILIZED"
        elif is_bottleneck:
            pressure_status = "BOTTLENECK"
        else:
            pressure_status = "OK"

        warning = ""
        if no_legal_sites:
            warning = "nodes exist but no compatible legal sites are available"
        elif resource_pressure > OVER_UTILIZED_PRESSURE_THRESHOLD:
            warning = "resource_pressure exceeds %.2f" % OVER_UTILIZED_PRESSURE_THRESHOLD

        row["is_bottleneck"] = "yes" if is_bottleneck else "no"
        row["pressure_status"] = pressure_status
        row["warning"] = warning

    with open(csv_file, "w", newline="") as f:
        writer = csv.DictWriter(f, fieldnames=[
            "resource",
            "expected_site",
            "nodes",
            "movable_nodes",
            "legal_sites",
            "resource_pressure",
            "occupied_sites",
            "avg_nodes_per_occupied_site",
            "violations",
            "compliance_rate",
            "is_bottleneck",
            "pressure_status",
            "warning",
        ])
        writer.writeheader()
        writer.writerows(rows)

    with open(report_file, "w") as f:
        f.write("DREAMPlaceFPGA resource constraint validation report\n")
        f.write("Placement: %s\n\n" % out_file)
        f.write("Resource-to-site policy:\n")
        for resource in sorted(RESOURCE_TO_SITE):
            f.write("  %s -> %s\n" % (resource, RESOURCE_TO_SITE[resource]))
        f.write("\nSummary:\n")
        for row in rows:
            f.write(
                "  {resource}: nodes={nodes}, movable={movable_nodes}, "
                "legal_sites={legal_sites}, resource_pressure={resource_pressure}, "
                "occupied_sites={occupied_sites}, avg_nodes_per_occupied_site={avg_nodes_per_occupied_site}, "
                "violations={violations}, compliance_rate={compliance_rate}, "
                "expected_site={expected_site}\n".format(**row)
            )

        bottleneck_rows = [row for row in rows if row["is_bottleneck"] == "yes"]
        f.write("\nBottleneck resources by resource_pressure:\n")
        if bottleneck_rows:
            for row in bottleneck_rows:
                f.write(
                    "  {resource}: resource_pressure={resource_pressure}, "
                    "nodes={nodes}, legal_sites={legal_sites}, status={pressure_status}\n".format(**row)
                )
        else:
            f.write("  none\n")

        warning_rows = [row for row in rows if row["warning"]]
        f.write("\nOver-utilized resource warnings:\n")
        if warning_rows:
            for row in warning_rows:
                f.write(
                    "  WARNING {resource}: {warning}; "
                    "nodes={nodes}, legal_sites={legal_sites}, "
                    "resource_pressure={resource_pressure}\n".format(**row)
                )
        else:
            f.write("  none\n")

        if violations:
            f.write("\nViolation examples:\n")
            for item in violations:
                f.write(
                    "  {node} type={type} resource={resource} expected={expected_site} "
                    "actual={actual_site} loc=({x:.3f}, {y:.3f})\n".format(**item)
                )
        else:
            f.write("\nViolation examples: none\n")

    total_violations = sum(item["violations"] for item in stats.values())
    logging.info(
        "resource constraint validation: %d violations, report written to %s",
        total_violations,
        report_file,
    )
    return {
        "report_file": report_file,
        "csv_file": csv_file,
        "total_violations": total_violations,
        "rows": rows,
    }
