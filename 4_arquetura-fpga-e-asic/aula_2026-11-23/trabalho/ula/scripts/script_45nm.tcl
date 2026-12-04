set LOCAL_DIR   [file dirname [file normalize [info script]]]
set PROJECT_DIR [file normalize ${LOCAL_DIR}/..]

set TECH_NAME   "45nm"
set LIB_NAME    "slow_vdd1v0_basicCells"

# Seleciona a biblioteca de células padrão no corner slow (1.0 V).
set LIB_FILE    ${LIB_NAME}.lib

# Lê do ambiente (run.sh) se existir; caso contrário usa valor padrão (standalone)
set DESIGN_NAME [expr {[info exists ::env(DESIGN_NAME)] ? $::env(DESIGN_NAME) : "ula"}]
set FILE_LIST   [expr {[info exists ::env(FILE_LIST)]   ? $::env(FILE_LIST)   : "${DESIGN_NAME}.sv"}]
set TOP_MODULE  $DESIGN_NAME

set RTL_PATH    "${PROJECT_DIR}/sources"
set LIB_PATH    "${PROJECT_DIR}/libraries/${TECH_NAME}"
set OUT_DIR     "${PROJECT_DIR}/outputs/${TECH_NAME}"
set RPT_DIR     "${PROJECT_DIR}/reports/${TECH_NAME}"


# ===== Esforço de síntese =====
# Escolhe esforço alto para a síntese genérica da lógica RTL.
set SYN_EFFORT high
# Escolhe esforço alto para o mapeamento em células da biblioteca.
set MAP_EFFORT high
# Escolhe esforço alto para a otimização incremental da netlist.
set OPT_EFFORT high

file mkdir $OUT_DIR
file mkdir $RPT_DIR

# ======================================================================
#   COMANDOS PARA O GENUS
# ======================================================================

# 1. Carregamento da biblioteca:
if {![file exists "${LIB_PATH}/${LIB_FILE}"]} {
    error "ERRO: Biblioteca nao encontrada em ${LIB_PATH}/${LIB_FILE}"
}

set_db init_lib_search_path $LIB_PATH
set_db library $LIB_FILE

# 2. Validação, leitura e elaboração do RTL
if {![file exists "${RTL_PATH}/${FILE_LIST}"]} {
    error "ERRO: Arquivo RTL nao encontrado em ${RTL_PATH}/${FILE_LIST}"
}
read_hdl -sv $RTL_PATH/$FILE_LIST
elaborate $TOP_MODULE
check_design -unresolved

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
report_area  > ${RPT_DIR}/report_area_${TECH_NAME}.rpt
report_power > ${RPT_DIR}/report_power_${TECH_NAME}.rpt
report_gates > ${RPT_DIR}/report_gates_${TECH_NAME}.rpt
report_timing -unconstrained > ${RPT_DIR}/report_timing_${TECH_NAME}.rpt

# 6. Exportação do Verilog Netlist para GLS
write_hdl > ${OUT_DIR}/${TOP_MODULE}_netlist_${TECH_NAME}.v
write_sdf > ${OUT_DIR}/${TOP_MODULE}_atraso_${TECH_NAME}.sdf

# 7. Fechar o Genus
exit