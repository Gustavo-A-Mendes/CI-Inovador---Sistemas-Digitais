set LOCAL_DIR   [file dirname [file normalize [info script]]]
set PROJECT_DIR [file normalize ${LOCAL_DIR}/..]

set RTL_PATH    "${PROJECT_DIR}/sources"
set LIB_PATH    "${PROJECT_DIR}/libraries"
set SCRIPT_PATH "${PROJECT_DIR}/scripts"

set LIB_NAME    "fast_vdd1v2_basicCells"

# Lê do ambiente (run.sh) se existir; caso contrário usa valor padrão (standalone)
set HDL_NAME    [expr {[info exists ::env(HDL_NAME)]    ? $::env(HDL_NAME)  : "milstd_1553_topo"}]
set FILE_LIST   [expr {[info exists ::env(FILE_LIST)]   ? $::env(FILE_LIST) : "${SCRIPT_PATH}/${HDL_NAME}_files"}]
set TOP_MODULE  $HDL_NAME

set OUT_DIR     "${PROJECT_DIR}/outputs"
set RPT_DIR     "${PROJECT_DIR}/reports"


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
if {![file exists "${LIB_PATH}/${LIB_NAME}.lib"]} {
    error "ERRO: Biblioteca nao encontrada em ${LIB_PATH}/${LIB_NAME}.lib"
}

set_db init_lib_search_path $LIB_PATH
set_db library ${LIB_NAME}.lib

# 2. Validação, leitura e elaboração do RTL
if {![file exists "${SCRIPT_PATH}/${FILE_LIST}.f"]} {
    error "ERRO: Lista de arquivos RTL nao encontrado: ${SCRIPT_PATH}/${FILE_LIST}.f"
}
read_hdl -sv -f "${SCRIPT_PATH}/${FILE_LIST}.f"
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
report_area  > ${RPT_DIR}/report_area.rpt
report_power > ${RPT_DIR}/report_power.rpt
report_gates > ${RPT_DIR}/report_gates.rpt
report_timing -unconstrained > ${RPT_DIR}/report_timing.rpt

# 6. Exportação do Verilog Netlist para GLS
write_hdl > ${OUT_DIR}/${TOP_MODULE}_netlist.v
write_sdf > ${OUT_DIR}/${TOP_MODULE}_atraso.sdf

# 7. Fechar o Genus
exit