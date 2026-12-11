

# Last update: 2026/03/08

#-----------------------------------------------------------------------------
# General Comments
#-----------------------------------------------------------------------------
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
# set_db [get_db library_domain *best] .default true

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
gui_show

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
# Preparing and generating output data (reports, verilog netlist, SDF)
#-----------------------------------------------------------------------------
report_design_rules > ${RPT_DIR}/${CORNER}/${FREQ_MODE}/${HDL_NAME}_${FREQ_MODE}_${CORNER}_drc.rpt

# Relatórios exigidos para a tabela do Lab 04 (Parte 1)
report_area > ${RPT_DIR}/${CORNER}/${FREQ_MODE}/${HDL_NAME}_${FREQ_MODE}_${CORNER}_area.rpt
report_area -normalize_with_gate NAND2X1 > ${RPT_DIR}/${CORNER}/${FREQ_MODE}/${HDL_NAME}_${FREQ_MODE}_${CORNER}_area_norm.rpt
report_timing -from a_i[0] -to sum_temp_reg[7]/D > ${RPT_DIR}/${CORNER}/${FREQ_MODE}/${HDL_NAME}_${FREQ_MODE}_${CORNER}_timing_path.rpt

# Relatórios gerais
report_timing > ${RPT_DIR}/${CORNER}/${FREQ_MODE}/${HDL_NAME}_${FREQ_MODE}_${CORNER}_timing.rpt
report_gates > ${RPT_DIR}/${CORNER}/${FREQ_MODE}/${HDL_NAME}_${FREQ_MODE}_${CORNER}_gates.rpt
report_qor > ${RPT_DIR}/${CORNER}/${FREQ_MODE}/${HDL_NAME}_${FREQ_MODE}_${CORNER}_qor.rpt

# Relatório de potência em microwatts (Lab 05)
report_power -unit uW > ${RPT_DIR}/${HDL_NAME}_power_hvt.rpt

# Gera o SDF compatível com o GPDK045 (merge_always + versão 2.1, conforme Slide 141)
source ../scripts/common/sdf_width_wa.etf
write_sdf -setuphold merge_always -recrem split -version 2.1 -design ${HDL_NAME} > ${DEV_DIR}/${CORNER}/${FREQ_MODE}/${HDL_NAME}_${CORNER}.sdf

# Gera o netlist gate-level em Verilog
write_hdl ${HDL_NAME} > ${DEV_DIR}/${CORNER}/${FREQ_MODE}/${HDL_NAME}_${CORNER}.v

puts "corner: ${CORNER}"
puts "frequency: ${FREQ_MODE}"
# Sair do GENUS (comente com '#' se quiser manter a GUI/console abertos após a síntese)
exit
