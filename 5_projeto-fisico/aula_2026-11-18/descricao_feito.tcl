# Aqui, exploraremos dados de temporização para diferentes bibliotecas, síntese com constraints,
# geração de relatórios de desempenho e simulação netlist

# O mesmo fluxo foi realizado duas vezes, uma para cada biblioteca.

# Para a análise dos relatórios de desempenho, os comandos adicionados foram o seguinte:

report_area > ${RPT_DIR}/${HDL_NAME}_area.rpt
report_area -normalize_with_gate NAND2X1 > ${RPT_DIR}/${HDL_NAME}_area_norm.rpt
report_timing -from a_i[0] -to sum_temp_reg[7]/D > ${RPT_DIR}/${HDL_NAME}_timing_path.rpt

# Para a simulação de netlist com os atrasos gerados pelo arquivo SDF, foram feito os seguintes experimentos:
#   1. Sintetizar o HDL com 10MHz e biblioteca "worst"
#       a. Simulação GLS em 10MHz
#       b. Simulação GLS em 500MHz
#      Observar a ocorrência ou não de "Timing Violation" causados no teste 1b
#
#   2. Sintetizar o HDL com 10MHz e biblioteca "best"
#       a. Simulação GLS em 10MHz
#       b. Simulação GLS em 500MHz
#      Observar a ocorrência ou não de "Timing Violation" causados no teste 2b
#
#   3. Sintetizar e simular o HDL com 500MHz e biblioteca "worst"
#
# A ideia é mostrar como ao diminuir as restrições de tempo para netlist sintetizado, se elas ficarem abaixo do
# atraso mínimo do circuito base, ocorre violações de temporização

