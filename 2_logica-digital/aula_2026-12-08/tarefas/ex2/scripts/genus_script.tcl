set SCRIPT_DIR  [file dirname [file normalize [info script]]]
set PROJECT_DIR [file normalize "${SCRIPT_DIR}/.."]

set LIB_DIR     "${PROJECT_DIR}/libraries"
set SOURCE_DIR  "${PROJECT_DIR}/sources"
set TEST_DIR    "${PROJECT_DIR}/tests"
set BUILD_DIR   "${PROJECT_DIR}/build"
set OUT_DIR   "${PROJECT_DIR}/outputs"
set RPT_DIR   "${PROJECT_DIR}/reports"

set HDL_NAME    "SPRAM1024X16"
set RTL_LIST    "${SOURCE_DIR}/${HDL_NAME}.sv \
                 ${SOURCE_DIR}/SPRAM256X8.sv"
set LIB_NAME    "fast_vdd1v0_basicCells_hvt"

file mkdir ${BUILD_DIR}
file mkdir ${OUT_DIR}
file mkdir ${RPT_DIR}

read_lib    "${LIB_DIR}/timing/${LIB_NAME}.lib"
read_hdl -sv "${RTL_LIST}"

elaborate ${HDL_NAME}

syn_generic
syn_map
syn_opt

gui_show

report_timing -unconstrained > "${RPT_DIR}/${HDL_NAME}_timing.rpt"
report_gate > "${RPT_DIR}/${HDL_NAME}_gate.rpt"
report_area > "${RPT_DIR}/${HDL_NAME}_area.rpt"
report_power > "${RPT_DIR}/${HDL_NAME}_power.rpt"
report_utilization > "${RPT_DIR}/${HDL_NAME}_utilization.rpt"

write_netlist   > "${OUT_DIR}/netlist_${HDL_NAME}.v"
write_sdf       > "${OUT_DIR}/atraso_${HDL_NAME}.sdf"