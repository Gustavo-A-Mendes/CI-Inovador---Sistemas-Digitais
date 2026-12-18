#-----------------------------------------------------------------------------
# Carrega o banco de dados pós-roteamento, fillers e DRC (Lab 10)
#-----------------------------------------------------------------------------
# Lê variáveis de ambiente exportadas pelo run_first.sh com fallback seguro
set FRONTEND_DIR [expr {[info exists ::env(FRONTEND_DIR)] ? $::env(FRONTEND_DIR) : "../../../frontend"}] 
set DESIGNS      [expr {[info exists ::env(DESIGNS)]      ? $::env(DESIGNS)      : "multiplierFSM"}]
set FLOW_STEP    [expr {[info exists ::env(FLOW_STEP)]    ? $::env(FLOW_STEP)    : "layout"}]
set FREQ_MODE    [expr {[info exists ::env(FREQ_MODE)]    ? $::env(FREQ_MODE)    : "10MHz"}]
set period_clk   [expr {[info exists ::env(period_clk)]   ? $::env(period_clk)   : "100.0"}]

# Restaura o design finalizado (06_drc.enc gerado pelo layout.tcl)
read_db 06_drc.enc

#-----------------------------------------------------------------------------
# Leitura de atividade (VCD) e geração dos relatórios de potência
#-----------------------------------------------------------------------------
set vcd_file "${FRONTEND_DIR}/simulations/${DESIGNS}_${FLOW_STEP}.vcd"

if {[file exists $vcd_file]} {
    # Define o escopo hierárquico conforme o testbench de cada projeto
    if {$DESIGNS eq "somador"} {
        set vcd_scope "somador_tb(verification)/DUV"
    } else {
        set vcd_scope "${DESIGNS}_tb/DUV"
    }

    file mkdir "../reports"

    # Carrega a atividade de chaveamento do arquivo VCD
    read_activity_file -format VCD -scope $vcd_scope $vcd_file -reset

    # Exporta relatórios separados por corner (evita sobrescrita)
    report_power -power_unit uW -view analysis_normal_fast_min \
        > "../reports/layout_power_${DESIGNS}_${FREQ_MODE}_clk${period_clk}ns_fast.rpt"

    report_power -power_unit uW -view analysis_normal_slow_max \
        > "../reports/layout_power_${DESIGNS}_${FREQ_MODE}_clk${period_clk}ns_slow.rpt"

    puts "SUCESSO: Relatorios de potencia gerados em backend/layout/reports/."
} else {
    puts "AVISO: Arquivo VCD nao encontrado em $vcd_file."
    puts "Gere o VCD via simulacao gate-level + SDF no Xcelium antes de rodar este script."
}

exit