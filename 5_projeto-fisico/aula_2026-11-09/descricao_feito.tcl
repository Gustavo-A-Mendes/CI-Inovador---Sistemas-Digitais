# Aqui, realizamos o fluxo base de síntese lógica, sem as constrains.
#   
#   1. Lê a biblioteca do PDK usado
read_lib <biblioteca>.lib
#   2. Lê o HDL a ser sintetizado
read_hdl [-sv] <design_rtl>.sv
#   3. Elabora módulo de topo
elaborate <top_module>

#   4. Sintetiza
# Executa a síntese genérica do circuito.
syn_generic
# Mapeia e otimiza a lógica usando as células disponíveis na biblioteca.
syn_map
# Otimiza a implementação mapeada considerando as restrições ativas.
syn_opt

#   5. Gera Relatórios:
report_area   > <arquivo_relatorio_area>.rpt
report_gates  > <arquivo_relatorio_gate>.rpt
report_power  > <arquivo_relatorio_power>.rpt
report_timing > <arquivo_relatorio_timing>.rpt

#   6. Gera Netlists e Atrasos:
write_hdl > <netlist>.v
write_sdf > <atraso>.sdf
    
# (EXTRA)
write_sdc > <arquivo_constrain>.sdc
