
# Last update: 2026/03/08

# LAB 07 (down)

#-----------------------------------------------------------------------------
# Load vriables set in run_first.tcl
#-----------------------------------------------------------------------------
source ../../synthesis/scripts/common/variables.tcl

#-----------------------------------------------------------------------------
# Load Path File
#-----------------------------------------------------------------------------
source ${PROJECT_DIR}/backend/synthesis/scripts/common/path.tcl

#-----------------------------------------------------------------------------
# set tech files to be used in ".view"
#-----------------------------------------------------------------------------
# run_first.tcl

#-----------------------------------------------------------------------------
# Initiates the design files (netlist, LEFs, timing libraries)
#-----------------------------------------------------------------------------
set_db init_power_nets $NET_ONE
set_db init_ground_nets $NET_ZERO
read_mmmc ${LAYOUT_DIR}/scripts/${DESIGNS}.view
read_physical -lef $LEF_LIST

read_netlist ${DEV_DIR}/${DESIGNS}.v
init_design









# LAB 08 (down)






#-----------------------------------------------------------------------------
# General settings
#-----------------------------------------------------------------------------
set NODEPROCESS 45 ;# used in physical synthesis
set METAL_LAYERS "Metal1 Metal2 Metal3 Metal4 Metal5 Metal6 Metal7 Metal8 Metal9 Metal10 Metal11"
set RING_DISTRIBUTION "bottom Metal11 top Metal11 right Metal10 left Metal10" ;# add_rings
set RING_BOTTOM_TOP "Metal11" ;# add_rings
set RING_LEFT_RIGHT "Metal10" ;# add_rings
set STRIPE_LAYER "Metal6" ;# add_stripes: Metal6 avoids maxviastack violation later on DRC check
set TOP_ROUTING_LAYER 11 ;# used in physical synthesis, affects the CTS
set METAL1 Metal1 ;# used in routing commands
set METAL2 Metal2 ;# used in routing commands
set METAL3 Metal3 ;# used in routing commands
set METAL4 Metal4 ;# used in routing commands
set METAL5 Metal5 ;# used in routing commands
set METAL6 Metal6 ;# used in routing commands
set METAL7 Metal7 ;# used in routing commands
set METAL8 Metal8 ;# used in routing commands
set METAL9 Metal9 ;# used in routing commands
set METAL10 Metal10 ;# used in routing commands
set METAL11 Metal11 ;# used in routing commands
set METALTOP Metal11 ;# used in routing commands


set_db design_power_effort high ;# none low high
set_db design_flow_effort extreme ;# standard extreme
set_db design_process_node $NODEPROCESS ;# integer
set_db extract_rc_effort_level high ;# low - medium and high require additional QRC files to be set

# Prevent negative source latency after CTS to compensate for the internal clock latency
set_db cts_update_clock_latency false 

#-----------------------------------------------------------------------------
# Net connections
#-----------------------------------------------------------------------------
get_db design_top_routing_layer
set_db design_top_routing_layer $TOP_ROUTING_LAYER ;# top layer for the current PDK. Affects the CTS.
delete_global_net_connections
connect_global_net $NET_ONE -type pg_pin -pin_base_name $NET_ONE -inst_base_name *
connect_global_net $NET_ZERO -type pg_pin -pin_base_name $NET_ZERO -inst_base_name *
connect_global_net $NET_ONE -type tie_hi
connect_global_net $NET_ZERO -type tie_lo
connect_global_net $NET_ONE -type tie_hi -pin $NET_ONE -inst *
connect_global_net $NET_ZERO -type tie_lo  -pin $NET_ZERO -inst *

#-----------------------------------------------------------------------------
# Specify floorplan: define the dimensions and layout of the floorplan
#-----------------------------------------------------------------------------
create_floorplan -site CoreSite -core_density_size 1 .75 5.0 5.0 5.0 5.0

#-----------------------------------------------------------------------------
# Placing core design pins (graphical or command)
#-----------------------------------------------------------------------------
# "a_i" operand
edit_pin -fixed_pin 1 -unit micron -spread_direction clockwise -side Left -layer 1 -spread_type center -spacing 1.0 -pin $LEFT_CORE_PINS
# "b_i" operand
edit_pin -fixed_pin 1 -unit micron -spread_direction clockwise -edge 1 -layer 1 -spread_type center -spacing 1.0 -pin $TOP_CORE_PINS
# "sum_o" result
edit_pin -fixed_pin 1 -unit micron -spread_direction clockwise -edge 2 -layer 1 -spread_type center -spacing 1.0 -pin $RIGHT_CORE_PINS
# other signals
edit_pin -fixed_pin 1 -unit micron -spread_direction clockwise -edge 3 -layer 1 -spread_type center -spacing 1.0 -pin $BOTTOM_CORE_PINS


#-----------------------------------------------------------------------------
# Add ring (Power planning) 
#-----------------------------------------------------------------------------
set_db add_rings_skip_shared_inner_ring none
set_db add_rings_avoid_short 1
set_db add_rings_ignore_rows 0
set_db add_rings_extend_over_row 0
# creating with DRC clean
add_rings -type core_rings -jog_distance 2.5 -threshold 1 -nets "$NET_ONE $NET_ZERO" -follow core -layer $RING_DISTRIBUTION -width 1.0 -spacing 1.25 -offset 0.5 ;# -layer {bottom Metal11 top Metal11 right Metal10 left Metal10}



#-----------------------------------------------------------------------------
# Add stripes (Power planning) 
#-----------------------------------------------------------------------------
# 45 nm: Metal6 avoids maxviastack violation later on DRC check
add_stripes -nets "$NET_ONE $NET_ZERO" -layer $STRIPE_LAYER -direction vertical -width 0.28 -spacing 0.22 -set_to_set_distance 5 -start_from left -switch_layer_over_obs false -max_same_layer_jog_length 2 -pad_core_ring_top_layer_limit $METALTOP -pad_core_ring_bottom_layer_limit $METAL1 -block_ring_top_layer_limit $METAL1 -block_ring_bottom_layer_limit $METAL1 -use_wire_group 0 -snap_wire_center_to_grid none -start_offset 1 ;# (!) stripe layer maybe adjusted to a lower layer in order to avoid maxviastack violation later on DRC check

#-----------------------------------------------------------------------------
# Sroute
#-----------------------------------------------------------------------------
route_special -connect core_pin -layer_change_range "${METAL1}(1) ${METALTOP}($TOP_ROUTING_LAYER)" -block_pin_target nearest_target -core_pin_target first_after_row_end -allow_jogging 1 -crossover_via_layer_range "${METAL1}(1) ${METALTOP}($TOP_ROUTING_LAYER)" -nets "$NET_ONE $NET_ZERO" -allow_layer_change 1 -target_via_layer_range "${METAL1}(1) ${METALTOP}($TOP_ROUTING_LAYER)" -stripe_layer_range "1 $TOP_ROUTING_LAYER"

















# LAB 09 (down)


#-----------------------------------------------------------------------------
# Save Design: 01_power.enc
#-----------------------------------------------------------------------------
write_db 01_power.enc

#-----------------------------------------------------------------------------
# Placement
#-----------------------------------------------------------------------------
set_db place_global_cong_effort high
place_design -no_pre_place_opt
get_db extract_rc_engine
set_db opt_enable_podv2_clock_opt_flow false
place_opt_design ;# Executes pre-CTS flow with both placement and pre-CTS optimization. Performs DRV fixing, WNS, and TNS optimization.
get_db extract_rc_engine

#-----------------------------------------------------------------------------
# Extract RC (after placemement) for timing debug purposes
#-----------------------------------------------------------------------------
set_db extract_rc_engine pre_route ;# {pre_route | post_route}; specifies the extraction engine to use.
extract_rc ;# generates RC database for timing analysis and signal integrity (SI) anaysis
#report_timing -from a_i[7] -to g792__2398/A

#-----------------------------------------------------------------------------
# Save Design: 02_placement.enc
#-----------------------------------------------------------------------------
write_db 02_placement.enc

#-----------------------------------------------------------------------------
# Global Timing Debugger (this can be used multiple times throughout the flow)
#-----------------------------------------------------------------------------
report_timing -output_format binary > prects.mtarpt
read_timing_debug_report prects.mtarpt
# GUI: Timing -> Debug Timing

#-----------------------------------------------------------------------------
# Pre-CTS optimization
#-----------------------------------------------------------------------------
set_db opt_drv_fix_max_cap true ; set_db opt_drv_fix_max_tran true ; set_db opt_fix_fanout_load false
opt_design -pre_cts

#-----------------------------------------------------------------------------
# Pre-CTS timing verification
#-----------------------------------------------------------------------------
set_db timing_analysis_type best_case_worst_case ;# {single | best_case_worst_case | ocv}
time_design -pre_cts
gui_show

#-----------------------------------------------------------------------------
# CTS - Clock Concurrent Optimization Flow
#-----------------------------------------------------------------------------
check_design -type cts
check_place ;# checks for any unplaced instances in the design
get_db clock_trees

# Remove ideal mode the previous (logic synthesis) set clock ideal network
get_db [get_nets clk] .is_ideal
set_interactive_constraint_modes [all_constraint_modes -active]
reset_ideal_net clk
get_db [get_nets clk] .is_ideal

# Declare the analysis views to be used during ccopt_design.
set_analysis_view -setup analysis_normal_slow_max -hold analysis_normal_fast_min

# Set cells to be used in CTS and ensure they can be used in CTS
set_db cts_buffer_cells {CLKBUFX12 CLKBUFX16 CLKBUFX2 CLKBUFX20 CLKBUFX3 CLKBUFX4 CLKBUFX6 CLKBUFX8 CLKBUFX12 CLKBUFX16 CLKBUFX2 CLKBUFX20 CLKBUFX3 CLKBUFX4 CLKBUFX6 CLKBUFX8} ;#$BUFFERS_CTS ;# specifies the buffer cells for CTS
get_db cts_buffer_cells
set_db cts_inverter_cells {CLKINVX1 CLKINVX12 CLKINVX16 CLKINVX2 CLKINVX20 CLKINVX3 CLKINVX4 CLKINVX6 CLKINVX8 CLKINVX1 CLKINVX12 CLKINVX16 CLKINVX2 CLKINVX20 CLKINVX3 CLKINVX4 CLKINVX6 CLKINVX8};# $INVERTERS_CTS ;# specifies the inverter cells for CTS
get_db cts_inverter_cells 

# 
set_opt_dont_use CLKB* false
set_opt_dont_use CLKINV* false

# Configure the max fanout in the tree
#set_db cts_max_fanout 4

# Create a clock tree specification
create_clock_tree_spec

# Run CTS
ccopt_design

# Open the CCOpt Clock Tree Debugger Window
gui_ctd_open



#-----------------------------------------------------------------------------
# Extract RC (pre-route after clock tree synthesis)
#-----------------------------------------------------------------------------
set_db extract_rc_engine pre_route ;# {pre_route | post_route}; specifies the extraction engine to use.
extract_rc ;# generates RC database for timing analysis and signal integrity (SI) anaysis

#-----------------------------------------------------------------------------
# Global Timing Debugger (this can be used multiple times throughout the flow)
#-----------------------------------------------------------------------------
report_timing -output_format binary > poscts.mtarpt 
read_timing_debug_report poscts.mtarpt
# GUI: Timing -> Debug Timing

#-----------------------------------------------------------------------------
# Post-CTS cell verification
#-----------------------------------------------------------------------------
source ../scripts/user_statCCOpt_cui.tcl ;# this tcl file should be at script's directory
user_statCCOpt
report_clock_tree_structure -show_sinks

#-----------------------------------------------------------------------------
# Post-CTS timing verification
#-----------------------------------------------------------------------------
set_db timing_analysis_type best_case_worst_case
set_db timing_analysis_clock_propagation_mode sdc_control
time_design -post_cts
time_design -post_cts -hold

#-----------------------------------------------------------------------------
# postCTS optimization
#-----------------------------------------------------------------------------
opt_design -post_cts ;# optimize for setup
opt_design -post_cts -hold ;# optimize for hold

#-----------------------------------------------------------------------------
# Save Design: 03_cts.enc
#-----------------------------------------------------------------------------
write_db 03_cts.enc

#-----------------------------------------------------------------------------
# Global Timing Debugger (this can be used multiple times throughout the flow)
#-----------------------------------------------------------------------------
report_timing -output_format binary > preroute.mtarpt
read_timing_debug_report preroute.mtarpt
# GUI: Timing -> Debug Timing















# LAB 10 (down)


#-----------------------------------------------------------------------------
# Routing
#-----------------------------------------------------------------------------
get_db timing_analysis_type ;# The Advanced Analysis Engine (AAE) requires timing analysis to be run in On-Chip Variation (OCV) mode
set_db timing_analysis_type ocv ;# single best_case_worst_case ocv
get_db timing_analysis_cppr ;# Common Path Pessimism Removal (CPPR)
set_db timing_analysis_cppr both ;# both none setup hold
reset_ideal_net rst_n ;# get_db [get_nets rst_n] .is_ideal
route_design

#-----------------------------------------------------------------------------
# Post-route timing verification
#-----------------------------------------------------------------------------
set_db timing_analysis_type ocv ;# allows for more accurate timing analysis by accounting for variations in manufacturing processes.
set_db extract_rc_effort_level low
time_design -post_route
#
set_interactive_constraint_modes {normal_genus_slow_max} ;# mode name define in ".view" configuration file
set_propagated_clock [all_clocks] 
#
set_db timing_analysis_check_type setup
report_timing
#
set_db timing_analysis_check_type hold
report_timing

#-----------------------------------------------------------------------------
# Save Design: 04_route.enc
#-----------------------------------------------------------------------------
write_db 04_route.enc

#-----------------------------------------------------------------------------
# Filler Cells Insertion
#-----------------------------------------------------------------------------
add_fillers -base_cells {FILL8 FILL64 FILL4 FILL32 FILL2 FILL16 FILL1}

#-----------------------------------------------------------------------------
# Save Design: 05_filler.enc
#-----------------------------------------------------------------------------
write_db 05_filler.enc

#-----------------------------------------------------------------------------
# Add metal fill
#-----------------------------------------------------------------------------
#add_metal_fill -layers $METAL_LAYERS

#-----------------------------------------------------------------------------
# Fix DRC violations after routing (some commands maybe optional)
#-----------------------------------------------------------------------------
check_drc -out_file ${LAYOUT_RPT_DIR}/drc.rpt

#-----------------------------------------------------------------------------
# Check connectivity
#-----------------------------------------------------------------------------
check_connectivity -type all -check_geometry_loops -ignore_soft_pg_connects -error 1000 -warning 50

#-----------------------------------------------------------------------------
# Save Design: 06_drc.enc
#-----------------------------------------------------------------------------
write_db 06_drc.enc

#-----------------------------------------------------------------------------
# Write verilog to be used in Virtuoso
#-----------------------------------------------------------------------------
write_netlist ${LAYOUT_DEV_DIR}/${DESIGNS}_layout.v

#-----------------------------------------------------------------------------
# Write SDF for gate level simulation and VCD creation
#-----------------------------------------------------------------------------
write_sdf -edge check_edge -map_setuphold merge_always -map_recrem split -map_removal -version 3.0 ${LAYOUT_DEV_DIR}/${DESIGNS}_layout.sdf

#-----------------------------------------------------------------------------
# Write DEF to be used in Virtuoso
#-----------------------------------------------------------------------------
write_def -floorplan -netlist -routing ${LAYOUT_DEV_DIR}/${DESIGNS}_layout.def

# suspend
# # use "resume" after "suspend"

# #-----------------------------------------------------------------------------
# # (!) Simulate design and generate VDC file(s) so you can analyse power
# #-----------------------------------------------------------------------------
# # Xcelium: layout gate level simulation with SDF
# # Xcelium: need to create VCD files before use them in the power analysis


# #-----------------------------------------------------------------------------
# # Power Analysis
# #-----------------------------------------------------------------------------
# # read VCD
# read_activity_file -format VCD -scope ${DESIGNS}_tb(verification)/DUV ../../../frontend/${DESIGNS}_layout_5kns.vcd -reset 
# report_power -power_unit uW -view analysis_normal_fast_min > ${LAYOUT_RPT_DIR}/layout_power_report_5kns_clkperiod-${period_clk}ns_fast.rpt
# report_power -power_unit uW -view analysis_normal_slow_max > ${LAYOUT_RPT_DIR}/layout_power_report_5kns_clkperiod-${period_clk}ns_slow.rpt
# set_db power_view analysis_normal_fast_min
# set_db power_corner max 







