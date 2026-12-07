set LOCAL_DIR   [file dirname [file normalize [info script]]]
set PROJECT_DIR [file normalize ${LOCAL_DIR}/..]

set RTL_PATH    "${PROJECT_DIR}/sources"
set LIB_PATH    "${PROJECT_DIR}/libraries/timing"
set LIBVER_PATH "${PROJECT_DIR}/libraries/verilog"
set RPT_DIR     "${PROJECT_DIR}/reports"
set OUT_DIR     "${PROJECT_DIR}/outputs"

set LIB_NAME    "${LIB_PATH}/fast_vdd1v0_basicCells_hvt.lib"
set RTL_NAME    "minha_SRAM256X8"

# genus -no_gui -files script_genus.tcl
read_libs ${LIB_NAME}
read_hdl -sv "${RTL_PATH}/${RTL_NAME}.sv"
elaborate ${RTL_NAME}
syn_generic
syn_map
gui_show ;# click com botão direito -> Schematic

file mkdir ${RPT_DIR}
file mkdir ${OUT_DIR}

report_timing -unconstrained
report_timing -unconstrained > "${RPT_DIR}/report_timing.rpt"
report_gates
report_gates > "${RPT_DIR}/report_gates.rpt"
report_area
report_area > "${RPT_DIR}/report_area.rpt"
report_sequential
report_sequential > "${RPT_DIR}/report_sequential.rpt"

# design hierarquico construído com células do meu design
write_netlist > "${OUT_DIR}/netlist_${RTL_NAME}.v"
#atrasos reais* calculados conforme cargas e interrelação entre as células selecionadas para o design
# *só vale para 1 caso de operação e será mais refinado na etapa de layout!
write_sdf > "${OUT_DIR}/atraso_${RTL_NAME}.sdf"