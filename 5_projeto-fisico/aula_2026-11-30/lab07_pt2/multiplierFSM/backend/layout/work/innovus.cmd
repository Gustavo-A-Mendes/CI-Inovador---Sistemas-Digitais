#######################################################
#                                                     
#  Innovus Command Logging File                     
#  Created on Mon Dec 14 09:23:30 2026                
#                                                     
#######################################################

#@(#)CDS: Innovus v23.38-s051_1 (64bit) 07/15/2026 14:30 (Linux 3.10.0-693.el7.x86_64)
#@(#)CDS: NanoRoute 23.38-s051_1 NR260625-2214/23_18-UB (database version 18.20.687_1) {superthreading v2.20}
#@(#)CDS: AAE 23.18-s013 (64bit) 07/15/2026 (Linux 3.10.0-693.el7.x86_64)
#@(#)CDS: CTE 23.18-s035_1 () Jul 12 2026 19:58:30 ( )
#@(#)CDS: SYNTECH 23.18-s002_1 () Mar  8 2026 23:57:25 ( )
#@(#)CDS: CPE v23.18-s050
#@(#)CDS: IQuantus/TQuantus 23.1.1-s583 (64bit) Mon Nov 24 21:09:39 PST 2025 (Linux 3.10.0-693.el7.x86_64)

#@ source /home/CI_INO-03/Documents/Github/CI-Inovador---Sistemas-Digitais/5_projeto-fisico/aula_2026-11-30/lab07_pt2/multiplierFSM/backend/layout/scripts/layout.tcl
#@ Begin verbose source (pre): source /home/CI_INO-03/Documents/Github/CI-Inovador---Sistemas-Digitais/5_projeto-fisico/aula_2026-11-30/lab07_pt2/multiplierFSM/backend/layout/scripts/layout.tcl
#@ source ../../synthesis/scripts/common/variables.tcl
#@ Begin verbose source ../../synthesis/scripts/common/variables.tcl (pre)
set PROJECT_DIR $env(PROJECT_DIR)
set TECH_DIR    $env(TECH_DIR)
set LIB_DIR     $env(LIB_DIR)   ;
set LEF_DIR     $env(LEF_DIR)
set DESIGNS     $env(DESIGNS)   ;
set HDL_NAME $env(HDL_NAME)
set RTL_FILES $env(RTL_FILES)
set INTERCONNECT_MODE ple
set MAIN_CLOCK_NAME $env(MAIN_CLOCK_NAME)
set MAIN_RST_NAME $env(MAIN_RST_NAME)
set BEST_LIB_OPERATING_CONDITION $env(BEST_LIB_OPERATING_CONDITION)
set WORST_LIB_OPERATING_CONDITION $env(WORST_LIB_OPERATING_CONDITION)
set period_clk $env(period_clk)
set clk_uncertainty $env(clk_uncertainty)
set clk_latency $env(clk_latency)
set in_delay $env(in_delay)
set out_delay $env(out_delay)
set out_load $env(out_load)
set slew $env(slew)
set slew_min_rise $env(slew_min_rise)
set slew_min_fall $env(slew_min_fall)
set slew_max_rise $env(slew_max_rise)
set slew_max_fall $env(slew_max_fall)
set WORST_LIST $env(WORST_LIST)
set BEST_LIST $env(BEST_LIST)
set LEF_LIST $env(LEF_LIST)
set WORST_CAP_LIST $env(WORST_CAP_LIST)
set QRC_LIST $env(QRC_LIST)
set CAP_MAX $env(CAP_MAX)
set CAP_MIN $env(CAP_MIN)
set NET_ZERO $env(NET_ZERO)
set NET_ONE $env(NET_ONE)
set BUFFERS_CTS $env(BUFFERS_CTS)
set INVERTERS_CTS $env(INVERTERS_CTS)
set LEFT_CORE_PINS $env(LEFT_CORE_PINS)
set TOP_CORE_PINS $env(TOP_CORE_PINS)
set RIGHT_CORE_PINS $env(RIGHT_CORE_PINS)
set BOTTOM_CORE_PINS $env(BOTTOM_CORE_PINS)
#@ End verbose source ../../synthesis/scripts/common/variables.tcl
#@ source ${PROJECT_DIR}/backend/synthesis/scripts/common/path.tcl
#@ Begin verbose source /home/CI_INO-03/Documents/Github/CI-Inovador---Sistemas-Digitais/5_projeto-fisico/aula_2026-11-30/lab07_pt2/multiplierFSM/backend/synthesis/scripts/common/path.tcl (pre)
set BACKEND_DIR ${PROJECT_DIR}/backend
set SYNT_DIR ${BACKEND_DIR}/synthesis
set SCRIPT_DIR ${SYNT_DIR}/scripts
set RPT_DIR ${SYNT_DIR}/reports
set DEV_DIR ${SYNT_DIR}/deliverables
set LAYOUT_DIR ${BACKEND_DIR}/layout
set FRONTEND_DIR ${PROJECT_DIR}/frontend
set OTHERS ""
lappend FRONTEND_DIR $OTHERS
lappend LIB_DIR ${TECH_DIR}/io
lappend LEF_DIR ${TECH_DIR}/giolib045_v3.3/lef
#@ End verbose source /home/CI_INO-03/Documents/Github/CI-Inovador---Sistemas-Digitais/5_projeto-fisico/aula_2026-11-30/lab07_pt2/multiplierFSM/backend/synthesis/scripts/common/path.tcl
set_db init_power_nets $NET_ONE
set_db init_ground_nets $NET_ZERO
read_mmmc ${LAYOUT_DIR}/scripts/${DESIGNS}.view
#@ Begin verbose source /home/CI_INO-03/Documents/Github/CI-Inovador---Sistemas-Digitais/5_projeto-fisico/aula_2026-11-30/lab07_pt2/multiplierFSM/backend/layout/scripts/multiplierFSM.view (pre)
create_library_set -name fast -timing $BEST_LIST
create_library_set -name slow -timing $WORST_LIST
create_rc_corner -name rc_best -cap_table $CAP_MIN -temperature 0
create_rc_corner -name rc_worst -cap_table $CAP_MAX -temperature 125
create_opcond -name oc_slow -process {1.0} -voltage {0.90} -temperature {125} 
create_opcond -name oc_fast -process {1.0} -voltage {1.32} -temperature {0} 
create_timing_condition -name slow_timing -library_sets [list slow] -opcond oc_slow
create_timing_condition -name fast_timing -library_sets [list fast] -opcond oc_fast
create_delay_corner -name slow_max -timing_condition slow_timing -rc_corner rc_worst
create_delay_corner -name fast_min -timing_condition fast_timing -rc_corner rc_best
create_constraint_mode -name normal_genus_slow_max -sdc_files ${PROJECT_DIR}/backend/synthesis/constraints/$DESIGNS.sdc
create_analysis_view -name analysis_normal_slow_max -constraint_mode {normal_genus_slow_max} -delay_corner slow_max
create_analysis_view -name analysis_normal_fast_min -constraint_mode {normal_genus_slow_max} -delay_corner fast_min
set_analysis_view -setup [list analysis_normal_slow_max] -hold [list analysis_normal_fast_min]
#@ End verbose source /home/CI_INO-03/Documents/Github/CI-Inovador---Sistemas-Digitais/5_projeto-fisico/aula_2026-11-30/lab07_pt2/multiplierFSM/backend/layout/scripts/multiplierFSM.view
read_physical -lef $LEF_LIST
read_netlist ../../synthesis/deliverables/${DESIGNS}.v
init_design
report_area > ${LAYOUT_RPT_DIR}/${HDL_NAME}_area.rpt ;
#@ End verbose source /home/CI_INO-03/Documents/Github/CI-Inovador---Sistemas-Digitais/5_projeto-fisico/aula_2026-11-30/lab07_pt2/multiplierFSM/backend/layout/scripts/layout.tcl
gui_select -rect {-0.21350 0.06300 0.01500 -0.07150}
gui_select -point {-0.08800 -0.04600}
gui_select -point {-0.06250 -0.02850}
gui_select -point {-0.14900 -0.02600}
gui_select -point {-0.02050 -0.02800}
gui_select -point {-2.93050 6.51750}
exit
