

# Last update: 2026/03/08

#-----------------------------------------------------------------------------
# General Comments
#-----------------------------------------------------------------------------
get_db design_power_effort
set_db design_power_effort high

get_db opt_leakage_to_dynamic_ratio
set_db opt_leakage_to_dynamic_ratio 1

puts "  "
puts "  "
puts "  "
puts "  "

#-----------------------------------------------------------------------------
# Load vriables set in run_first.tcl
#-----------------------------------------------------------------------------
source ../../synthesis/scripts/common/variables.tcl

#-----------------------------------------------------------------------------
# Load Path File
#-----------------------------------------------------------------------------
source ${PROJECT_DIR}/backend/synthesis/scripts/common/path.tcl

#-----------------------------------------------------------------------------
# Load Tech File
#-----------------------------------------------------------------------------
source ${SCRIPT_DIR}/common/tech.tcl
#set_db [get_db library_domain *best] .default true

#-----------------------------------------------------------------------------
# Analyze RTL source (manually set; file_list.tcl is not covered in ELC1054)
#-----------------------------------------------------------------------------
set_db init_hdl_search_path "${DEV_DIR} ${FRONTEND_DIR}"
read_hdl -language vhdl $RTL_FILES

#-----------------------------------------------------------------------------
# Elaborate Design
#-----------------------------------------------------------------------------
elaborate ${HDL_NAME}
set_top_module ${HDL_NAME}
check_design -unresolved ${HDL_NAME}
get_db current_design
check_library

#-----------------------------------------------------------------------------
# Constraints
#-----------------------------------------------------------------------------
read_sdc ${BACKEND_DIR}/synthesis/constraints/${HDL_NAME}.sdc
report timing -lint
#gui_show

#-----------------------------------------------------------------------------
# Pos "Elaborate" Attributes (manually set)
#-----------------------------------------------------------------------------
set_db auto_ungroup none ;# (none|both) ungrouping will not be performed

#-----------------------------------------------------------------------------
# Generic optimization (technology independent)
#-----------------------------------------------------------------------------
syn_generic ${HDL_NAME} 

#-----------------------------------------------------------------------------
# Agressively optimization (area, timing, power) and mapping
#-----------------------------------------------------------------------------
syn_map ${HDL_NAME} 
get_db insts .base_cell.name -u ;# List all cell names used in the current design.

#-----------------------------------------------------------------------------
# Preparing and generating output data (reports, verilog netlist)
#-----------------------------------------------------------------------------
report_design_rules > ${RPT_DIR}/${HDL_NAME}_drc.rpt
report_area > ${RPT_DIR}/${HDL_NAME}_area.rpt ;# report_area -detail 
report_area -normalize_with_gate NAND2X1 > ${RPT_DIR}/${HDL_NAME}_area_normalized.rpt ;# report_area -detail 
report_power -unit nW > ${RPT_DIR}/${HDL_NAME}_power.rpt
report_timing > ${RPT_DIR}/${HDL_NAME}_timing.rpt
report_gates > ${RPT_DIR}/${HDL_NAME}_gates.rpt
report_qor > ${RPT_DIR}/${HDL_NAME}_qor.rpt
source ../scripts/common/sdf_width_wa.etf
write_sdf -edge check_edge -nonegchecks -setuphold split -recrem split -version 3.0 -design ${HDL_NAME}  > ${DEV_DIR}/${HDL_NAME}_worst_SPLIT.sdf
write_hdl ${HDL_NAME} > ${DEV_DIR}/${HDL_NAME}.v

set total [llength [get_db insts]]
set lvt [llength [get_db insts -if {.base_cell.name =~ *LVT*}]]
set hvt [llength [get_db insts -if {.base_cell.name =~ *HVT*}]]
set svt [expr {$total-$hvt-$lvt}]

puts "LVT: $lvt de $total ([expr {100.0 * $lvt / $total}]%)"
puts "HVT: $hvt de $total ([expr {100.0 * $hvt / $total}]%)"
puts "SVT: $svt de $total ([expr {100.0 * $svt / $total}]%)"


# Recupera as variáveis do ambiente (Shell)
set design $::env(DESIGNS)
set proj_dir $::env(PROJECT_DIR)
set freq $::env(FREQ_MODE)
set t1 $::env(VCD_TIME_1)
set t2 $::env(VCD_TIME_2)


# ==============================================================================
# EXTRACAO AUTOMATICA PARA A TABELA DO RELATORIO (4 CASAS DECIMAIS)
# ==============================================================================
report_area
report_area -normalize_with_gate NAND2X1

set fp [open "${RPT_DIR}/${HDL_NAME}_resumo_tabela_${freq}.txt" w]

# 2. Area (Total e Net)
set cell_area [get_db current_design .cell_area]
set net_area  [get_db current_design .net_area]
set tot_area  [get_db current_design .area]

# 3. Area Normalizada (Equivalent Gates via NAND2X1)
set nand2_area     [get_db [lindex [get_db lib_cells *NAND2X1*] 0] .area]
set norm_cell_area [expr {$cell_area / $nand2_area}]
set norm_tot_area  [expr {$tot_area / $nand2_area}]

puts $fp "=== RESUMO PARA TABELA (${freq}) ==="
puts $fp [format "Net Area (um2)           : %.4f" $net_area]
puts $fp [format "Cell Area (um2)          : %.4f" $cell_area]
puts $fp [format "Total Area (um2)         : %.4f" $tot_area]
puts $fp "------------------------------------"
puts $fp [format "Ref NAND2X1 (um2)        : %.4f" $nand2_area]
puts $fp [format "Eq. Gates - Cell (GE)    : %.4f" $norm_cell_area]
puts $fp [format "Eq. Gates - Total (GE)   : %.4f" $norm_tot_area]
puts $fp "===================================="
close $fp

# Leitura com .VCD (5kns)
read_stimulus -allow_n_nets ${proj_dir}/frontend/${design}_${t1}_${freq}.vcd

set_db power_engine joules ;# <joules or legacy>
report_sdb_annotation ;# -show_details unasserted -inputs
report_power -unit uW

# Leitura com .VCD (10kns)
read_stimulus -allow_n_nets ${proj_dir}/frontend/${design}_${t2}_${freq}.vcd

set_db power_engine joules ;# <joules or legacy>
report_sdb_annotation ;# -show_details unasserted -inputs
report_power -unit uW
# Sair do GENUS
# exit
