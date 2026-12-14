# Nesse laboratório, adicionamos mais passos ao nosso fluxo base de síntese física, com o Innovus.
# Geramos o layout de acordo com os parâmetros estabelidos no layout.tcl fornecido pelo professor:

# Os comandos adicionados foram:

# 1. Área detalhada incluindo células físicas (fillers, se já inseridos)
report_area -detail -include_physical -table_style vertical > "../reports/${DESIGNS}_${FREQ_MODE}_area_phys.rpt"

# 2. Área detalhada apenas das células lógicas/ativas (Leaf Cells)
report_area -detail -table_style vertical > "../reports/${DESIGNS}_${FREQ_MODE}_area_logic.rpt"
# GUI: Timing -> Debug Timing

