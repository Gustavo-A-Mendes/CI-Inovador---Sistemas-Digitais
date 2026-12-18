#######################################################
#                                                     
#  Innovus Command Logging File                     
#  Created on Mon Dec 14 13:54:45 2026                
#                                                     
#######################################################

#@(#)CDS: Innovus v23.38-s051_1 (64bit) 07/15/2026 14:30 (Linux 3.10.0-693.el7.x86_64)
#@(#)CDS: NanoRoute 23.38-s051_1 NR260625-2214/23_18-UB (database version 18.20.687_1) {superthreading v2.20}
#@(#)CDS: AAE 23.18-s013 (64bit) 07/15/2026 (Linux 3.10.0-693.el7.x86_64)
#@(#)CDS: CTE 23.18-s035_1 () Jul 12 2026 19:58:30 ( )
#@(#)CDS: SYNTECH 23.18-s002_1 () Mar  8 2026 23:57:25 ( )
#@(#)CDS: CPE v23.18-s050
#@(#)CDS: IQuantus/TQuantus 23.1.1-s583 (64bit) Mon Nov 24 21:09:39 PST 2025 (Linux 3.10.0-693.el7.x86_64)

#@ source /home/CI_INO-03/Documents/Github/CI-Inovador---Sistemas-Digitais/5_projeto-fisico/aula_2026-12-02/lab08_pt2/multiplierFSM/backend/layout/scripts/layout.tcl
#@ Begin verbose source (pre): source /home/CI_INO-03/Documents/Github/CI-Inovador---Sistemas-Digitais/5_projeto-fisico/aula_2026-12-02/lab08_pt2/multiplierFSM/backend/layout/scripts/layout.tcl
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
#@ Begin verbose source /home/CI_INO-03/Documents/Github/CI-Inovador---Sistemas-Digitais/5_projeto-fisico/aula_2026-12-02/lab08_pt2/multiplierFSM/backend/synthesis/scripts/common/path.tcl (pre)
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
#@ End verbose source /home/CI_INO-03/Documents/Github/CI-Inovador---Sistemas-Digitais/5_projeto-fisico/aula_2026-12-02/lab08_pt2/multiplierFSM/backend/synthesis/scripts/common/path.tcl
set_db init_power_nets $NET_ONE
set_db init_ground_nets $NET_ZERO
read_mmmc ${LAYOUT_DIR}/scripts/${DESIGNS}.view
#@ Begin verbose source /home/CI_INO-03/Documents/Github/CI-Inovador---Sistemas-Digitais/5_projeto-fisico/aula_2026-12-02/lab08_pt2/multiplierFSM/backend/layout/scripts/multiplierFSM.view (pre)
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
#@ End verbose source /home/CI_INO-03/Documents/Github/CI-Inovador---Sistemas-Digitais/5_projeto-fisico/aula_2026-12-02/lab08_pt2/multiplierFSM/backend/layout/scripts/multiplierFSM.view
read_physical -lef $LEF_LIST
read_netlist ../../synthesis/deliverables/${DESIGNS}.v
init_design
set NODEPROCESS 45 ;
set METAL_LAYERS "Metal1 Metal2 Metal3 Metal4 Metal5 Metal6 Metal7 Metal8 Metal9 Metal10 Metal11"
set RING_DISTRIBUTION "bottom Metal11 top Metal11 right Metal10 left Metal10" ;
set RING_BOTTOM_TOP "Metal11" ;
set RING_LEFT_RIGHT "Metal10" ;
set STRIPE_LAYER "Metal6" ;
set TOP_ROUTING_LAYER 11 ;
set METAL1 Metal1 ;
set METAL2 Metal2 ;
set METAL3 Metal3 ;
set METAL4 Metal4 ;
set METAL5 Metal5 ;
set METAL6 Metal6 ;
set METAL7 Metal7 ;
set METAL8 Metal8 ;
set METAL9 Metal9 ;
set METAL10 Metal10 ;
set METAL11 Metal11 ;
set METALTOP Metal11 ;
set_db design_power_effort high ;
set_db design_flow_effort extreme ;
set_db design_process_node $NODEPROCESS ;
set_db extract_rc_effort_level high ;
get_db design_top_routing_layer
set_db design_top_routing_layer $TOP_ROUTING_LAYER ;
delete_global_net_connections
connect_global_net $NET_ONE -type pg_pin -pin_base_name $NET_ONE -inst_base_name *
connect_global_net $NET_ZERO -type pg_pin -pin_base_name $NET_ZERO -inst_base_name *
connect_global_net $NET_ONE -type tie_hi
connect_global_net $NET_ZERO -type tie_lo
connect_global_net $NET_ONE -type tie_hi -pin $NET_ONE -inst *
connect_global_net $NET_ZERO -type tie_lo  -pin $NET_ZERO -inst *
create_floorplan -site CoreSite -core_density_size 1 .75 3.0 3.0 3.0 3.0
edit_pin -fixed_pin 1 -unit micron -spread_direction clockwise -side Left -layer 1 -spread_type center -spacing 1.0 -pin $LEFT_CORE_PINS
edit_pin -fixed_pin 1 -unit micron -spread_direction clockwise -edge 1 -layer 1 -spread_type center -spacing 1.0 -pin $TOP_CORE_PINS
edit_pin -fixed_pin 1 -unit micron -spread_direction clockwise -edge 2 -layer 1 -spread_type center -spacing 1.0 -pin $RIGHT_CORE_PINS
edit_pin -fixed_pin 1 -unit micron -spread_direction clockwise -edge 3 -layer 1 -spread_type center -spacing 1.0 -pin $BOTTOM_CORE_PINS
set_db add_rings_skip_shared_inner_ring none
set_db add_rings_avoid_short 1
set_db add_rings_ignore_rows 0
set_db add_rings_extend_over_row 0
add_rings -type core_rings -jog_distance 2.5 -threshold 1 -nets "$NET_ONE $NET_ZERO" -follow core -layer $RING_DISTRIBUTION -width 1.0 -spacing 0.2 -offset 0.5
add_stripes -nets "$NET_ONE $NET_ZERO" -layer $STRIPE_LAYER -direction vertical -width 0.28 -spacing 0.8 -set_to_set_distance 5 -start_from left -switch_layer_over_obs false -max_same_layer_jog_length 2 -pad_core_ring_top_layer_limit $METALTOP -pad_core_ring_bottom_layer_limit $METAL1 -block_ring_top_layer_limit $METAL1 -block_ring_bottom_layer_limit $METAL1 -use_wire_group 0 -snap_wire_center_to_grid none -start_offset 1 ;
route_special -connect core_pin -layer_change_range "${METAL1}(1) ${METALTOP}($TOP_ROUTING_LAYER)" -block_pin_target nearest_target -core_pin_target first_after_row_end -allow_jogging 1 -crossover_via_layer_range "${METAL1}(1) ${METALTOP}($TOP_ROUTING_LAYER)" -nets "$NET_ONE $NET_ZERO" -allow_layer_change 1 -target_via_layer_range "${METAL1}(1) ${METALTOP}($TOP_ROUTING_LAYER)" -stripe_layer_range "1 $TOP_ROUTING_LAYER"
#@ End verbose source: /home/CI_INO-03/Documents/Github/CI-Inovador---Sistemas-Digitais/5_projeto-fisico/aula_2026-12-02/lab08_pt2/multiplierFSM/backend/layout/scripts/layout.tcl
gui_show
gui_select -point {-1.44150 4.60500}
exit
