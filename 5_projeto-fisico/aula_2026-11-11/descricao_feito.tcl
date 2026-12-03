# Aqui, realizamos o mesmo fluxo base de síntese lógica do LAB1, porém com duas bibliotecas diferentes,
# da mesma tecnologia: a "slow" (WORST case) e a "fast" (BEST case).
# E analisamos alguns parâmetros, usando uma porta inversora e um registrador de um circuito sequencial,
# comparando as informações das bibliotecas

# O mesmo fluxo foi realizado duas vezes, uma para cada biblioteca.

# Os comandos adicionados foram o seguinte:

# Calcula a capacitância do fio
report net_cap_calculation <fio_interno> ;# fio de saída do inversor
# Calcula o tempo de variação para que o sinal na "descida" do sinal de saida
report_slew_calculation -fall <instancia_inversor>/Y 

# Calcula o tempo de delay para o sinal "atravessar" a célula.
# Tempo de propagação entre a entrada e a saída:
report_cell_delay_calculation -from_rise -from_pin <instancia_inversor>/A -to_pin <instancia_inversor>/Y

# Calculamos também para um flip-flop presente no circuito:
report_cell_delay_calculation -from_pin <instancia_FF>/CK -to_pin <instancia_FF>/Q

# OBS.: foram digitados direto no terminal e execução do genus, pois ela uma análise a caso, cujo o nome da instância da porta lógica usa não é previamente conhecida