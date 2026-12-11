# Aqui, demos continuidade às análises de relatórios de desempenho, iniciadas no Lab4.
# Geramos o relatório de potências (report_power) e analisamos os resultados obtidos
# para as potências estáticas e dinâmicas.

# Para a análise do relatório de potências, os comandos adicionados/modificados foram o seguinte:

## SH
export LIB_HVT_DIR=${TECH_DIR}/gsclib045_hvt/timing
export LEF_HVT_DIR=${TECH_DIR}/gsclib045_hvt/lef

# export WORST_LIST="${LIB_DIR}/slow_vdd1v0_basicCells.lib"
export WORST_LIST="${LIB_HVT_DIR}/slow_vdd1v0_basicCells_hvt.lib"
# export LEF_LIST="${LEF_DIR}/gsclib045_tech.lef ${LEF_DIR}/gsclib045_macro.lef"
export LEF_LIST="${LEF_DIR}/gsclib045_tech.lef ${LEF_DIR}/gsclib045_macro.lef ${LEF_HVT_DIR}/gsclib045_hvt_macro.lef"

## TCL
# Relatório de potência em microwatts (Lab 05)
report_power -unit uW > ${RPT_DIR}/${HDL_NAME}_power_hvt.rpt

# O objetivo estabelecido para a prática era obter os mesmos resultados para a
# potência total de "leakage" obtida no exemplo de sala. Para isso, sintetizamos
# o RTL para 10MHz, usando as bibliotecas e macro HVT para o worst-case (slow lib).
