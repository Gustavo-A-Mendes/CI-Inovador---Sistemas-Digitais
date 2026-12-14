# No Lab06, continuamos com as análises de relatórios de desempenho, iniciadas no Lab04 e Lab05.
# Dessa vez, trabalhando com Multi-VT e análise da potência sobre o arquivo VCD

# Para esse laboratório, os comandos adicionados/modificados foram o seguinte:

## SH
export WORST_LIST="${LIB_DIR}/slow_vdd1v0_basicCells.lib \
		   ${TECH_DIR}/gsclib045_hvt/timing/slow_vdd1v0_basicCells_hvt.lib \
		   ${TECH_DIR}/gsclib045_lvt/timing/slow_vdd1v0_basicCells_lvt.lib"
export BEST_LIST="${LIB_DIR}/fast_vdd1v2_basicCells.lib \
		  ${TECH_DIR}/gsclib045_hvt/timing/fast_vdd1v2_basicCells_hvt.lib \
		  ${TECH_DIR}/gsclib045_lvt/timing/fast_vdd1v2_basicCells_lvt.lib "
export LEF_LIST="${LEF_DIR}/gsclib045_tech.lef ${LEF_DIR}/gsclib045_macro.lef \
		 ${TECH_DIR}/gsclib045_hvt/lef/gsclib045_hvt_macro.lef \
		 ${TECH_DIR}/gsclib045_lvt/lef/gsclib045_lvt_macro.lef"

xrun -clean -timescale 1ns/10ps -mess -64bit -v200x -v93 -iocondsort ${TECH_DIR}/gsclib045/verilog/slow_vdd1v0_basicCells.v \
								     ${TECH_DIR}/gsclib045_lvt/verilog/slow_vdd1v0_basicCells_lvt.v \
								     ${TECH_DIR}/gsclib045_hvt/verilog/slow_vdd1v0_basicCells_hvt.v \
								     ${PROJECT_DIR}/backend/synthesis/deliverables/${DESIGNS}.v Util_package.vhd \
								     ${DESIGNS}_tb.vhd -top \
								     ${DESIGNS}_tb -access +rwc \
								     -sdf_cmd_file ${PROJECT_DIR}/frontend/sdf_cmd_file.cmd -clean -gui
