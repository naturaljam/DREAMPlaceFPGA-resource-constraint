# Install script for directory: /dreamplacefpga/unitest/ops

# Set the install prefix
if(NOT DEFINED CMAKE_INSTALL_PREFIX)
  set(CMAKE_INSTALL_PREFIX "/dreamplacefpga")
endif()
string(REGEX REPLACE "/$" "" CMAKE_INSTALL_PREFIX "${CMAKE_INSTALL_PREFIX}")

# Set the install configuration name.
if(NOT DEFINED CMAKE_INSTALL_CONFIG_NAME)
  if(BUILD_TYPE)
    string(REGEX REPLACE "^[^A-Za-z0-9_]+" ""
           CMAKE_INSTALL_CONFIG_NAME "${BUILD_TYPE}")
  else()
    set(CMAKE_INSTALL_CONFIG_NAME "RELEASE")
  endif()
  message(STATUS "Install configuration: \"${CMAKE_INSTALL_CONFIG_NAME}\"")
endif()

# Set the component getting installed.
if(NOT CMAKE_INSTALL_COMPONENT)
  if(COMPONENT)
    message(STATUS "Install component: \"${COMPONENT}\"")
    set(CMAKE_INSTALL_COMPONENT "${COMPONENT}")
  else()
    set(CMAKE_INSTALL_COMPONENT)
  endif()
endif()

# Install shared libraries without execute permission?
if(NOT DEFINED CMAKE_INSTALL_SO_NO_EXE)
  set(CMAKE_INSTALL_SO_NO_EXE "1")
endif()

# Is this installation the result of a crosscompile?
if(NOT DEFINED CMAKE_CROSSCOMPILING)
  set(CMAKE_CROSSCOMPILING "FALSE")
endif()

# Set default install directory permissions.
if(NOT DEFINED CMAKE_OBJDUMP)
  set(CMAKE_OBJDUMP "/usr/bin/objdump")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/unitest/ops" TYPE FILE FILES
    "/dreamplacefpga/unitest/ops/adjust_node_area_unittest.py"
    "/dreamplacefpga/unitest/ops/dct_electric_potential_unitest.py"
    "/dreamplacefpga/unitest/ops/dct_unitest.py"
    "/dreamplacefpga/unitest/ops/density_potential_unitest.py"
    "/dreamplacefpga/unitest/ops/draw_place_unitest.py"
    "/dreamplacefpga/unitest/ops/electric_potential_unitest.py"
    "/dreamplacefpga/unitest/ops/hpwl_unitest.py"
    "/dreamplacefpga/unitest/ops/logsumexp_wirelength_unitest.py"
    "/dreamplacefpga/unitest/ops/move_boundary_unitest.py"
    "/dreamplacefpga/unitest/ops/pin_pos_unitest.py"
    "/dreamplacefpga/unitest/ops/pin_utilization_unittest.py"
    "/dreamplacefpga/unitest/ops/rudy_unittest.py"
    "/dreamplacefpga/unitest/ops/weighted_average_wirelength_unitest.py"
    )
endif()

