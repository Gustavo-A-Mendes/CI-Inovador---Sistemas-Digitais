#-----------------------------------------------------------------------------
# General Comments
#-----------------------------------------------------------------------------
puts "  "
puts "  "
puts "  "
puts "  "

#-----------------------------------------------------------------------------
# Load variables file
#-----------------------------------------------------------------------------
source ../../synthesis/scripts/common/variables.tcl

#-----------------------------------------------------------------------------
# Load Path File
#-----------------------------------------------------------------------------
source ${PROJECT_DIR}/backend/synthesis/scripts/common/path.tcl

set LIB_NAME    "fast_vdd1v0_basicCells_hvt"
# Seleciona o arquivo Library que descreve as células da condição rápida.
set LIB_FILE    ${LIB_PATH}/${LIB_NAME}.lib

# Lê do ambiente (run.sh) se existir; caso contrário usa valor padrão (standalone)
set TOP_MODULE  $RTL_NAME

# ===== Esforço de síntese =====
# Escolhe esforço alto para a síntese genérica da lógica RTL.
set SYN_EFFORT high
# Escolhe esforço alto para o mapeamento em células da biblioteca.
set MAP_EFFORT high
# Escolhe esforço alto para a otimização incremental da netlist.
set OPT_EFFORT high

# ======================================================================
#   COMANDOS PARA O GENUS
# ======================================================================

# 1. Carregamento da biblioteca:
if {![file exists "${LIB_FILE}"]} {
    error "ERRO: Biblioteca nao encontrada em ${LIB_PATH}/${LIB_FILE}"
}

set_db init_lib_search_path $LIB_PATH
set_db library $LIB_FILE

# 2. Validação, leitura e elaboração do RTL
if {![file exists "${RTL_FILES}"]} {
    error "ERRO: Arquivo RTL nao encontrado em ${RTL_FILES}"
}
read_hdl -sv -f $RTL_FILES
elaborate $TOP_MODULE
check_design -unresolved

#-----------------------------------------------------------------------------
# Constraints
#-----------------------------------------------------------------------------
read_sdc ${BACKEND_DIR}/synthesis/constraints/${RTL_NAME}.sdc
report timing -lint
#gui_show

# 3. Síntese Lógica (Genérica -> Mapeamento -> Otimização)
set_db syn_generic_effort $SYN_EFFORT
syn_generic
set_db syn_map_effort $MAP_EFFORT
syn_map
set_db syn_opt_effort $OPT_EFFORT
syn_opt

# 4. Abrir Interface
# gui_show

# 5. Relatórios de Área, Potência e Portas
report_area  > ${RPT_DIR}/report_area.rpt
report_power > ${RPT_DIR}/report_power.rpt
report_gates > ${RPT_DIR}/report_gates.rpt
report_timing > ${RPT_DIR}/report_timing.rpt

# 6. Exportação do Verilog Netlist para GLS
write_hdl > ${DEV_DIR}/${TOP_MODULE}_netlist.v
write_sdf -edge check_edge -nonegchecks -setuphold split -recrem split -version 3.0 -design ${RTL_NAME}  > ${DEV_DIR}/${TOP_MODULE}_atraso.sdf

# 7. Fechar o Genus
exit