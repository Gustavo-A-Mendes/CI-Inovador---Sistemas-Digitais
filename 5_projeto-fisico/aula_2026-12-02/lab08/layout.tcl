
# Last update: 2026/03/08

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
read_netlist ../../synthesis/deliverables/${DESIGNS}.v
init_design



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
create_floorplan -site CoreSite -core_density_size 1 .75 3.0 3.0 3.0 3.0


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
add_rings -type core_rings -jog_distance 2.5 -threshold 1 -nets "$NET_ONE $NET_ZERO" -follow core -layer $RING_DISTRIBUTION -width 1.0 -spacing 1.25 -offset 0.5

#-----------------------------------------------------------------------------
# Add stripes (Power planning) 
#-----------------------------------------------------------------------------
# 45 nm: Metal6 avoids maxviastack violation later on DRC check
add_stripes -nets "$NET_ONE $NET_ZERO" -layer $STRIPE_LAYER -direction vertical -width 0.28 -spacing 0.8 -set_to_set_distance 5 -start_from left -switch_layer_over_obs false -max_same_layer_jog_length 2 -pad_core_ring_top_layer_limit $METALTOP -pad_core_ring_bottom_layer_limit $METAL1 -block_ring_top_layer_limit $METAL1 -block_ring_bottom_layer_limit $METAL1 -use_wire_group 0 -snap_wire_center_to_grid none -start_offset 1 ;# (!) stripe layer maybe adjusted to a lower layer in order to avoid maxviastack violation later on DRC check

#-----------------------------------------------------------------------------
# Sroute
#-----------------------------------------------------------------------------
route_special -connect core_pin -layer_change_range "${METAL1}(1) ${METALTOP}($TOP_ROUTING_LAYER)" -block_pin_target nearest_target -core_pin_target first_after_row_end -allow_jogging 1 -crossover_via_layer_range "${METAL1}(1) ${METALTOP}($TOP_ROUTING_LAYER)" -nets "$NET_ONE $NET_ZERO" -allow_layer_change 1 -target_via_layer_range "${METAL1}(1) ${METALTOP}($TOP_ROUTING_LAYER)" -stripe_layer_range "1 $TOP_ROUTING_LAYER"







