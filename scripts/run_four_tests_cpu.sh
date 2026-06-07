#!/usr/bin/env bash
set -euo pipefail

cd "$(dirname "$0")/.."
mkdir -p runs

for cfg in \
  test/FPGA-example1.json \
  test/FPGA-example2.json \
  test/FPGA-example3.json \
  test/FPGA-example4.json
do
  name="$(basename "$cfg" .json)"
  echo "==== START ${name} $(date -Iseconds) ===="

  python dreamplacefpga/Placer.py "$cfg" 2>&1 | tee "runs/${name}_resource_validation_cpu.log"

  cp results/design/design.final.pl "runs/${name}.final.pl"
  cp results/design/design.final.pl.resource.rpt "runs/${name}.resource.rpt"
  cp results/design/design.final.pl.resource.csv "runs/${name}.resource.csv"

  echo "==== END ${name} $(date -Iseconds) ===="
done

echo "ALL_DONE $(date -Iseconds)"
