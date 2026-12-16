#-----------------------------------------------------------------------------
# General design dependent variables
#-----------------------------------------------------------------------------
export PROJECT_DIR=$(pwd)
# export DESIGNS="somador" ;# put here the name of current design
export DESIGNS=$(basename "$PROJECT_DIR")
export BACKEND_DIR="${PROJECT_DIR}/backend"
export FRONTEND_DIR="${PROJECT_DIR}/frontend"
export TECH_DIR=/tools/gpdk/gsclib045_all_v4.4/lan/flow/t1u1/reference_libs/GPDK045/ ;# technology dependent
export TECH_DIR_GPDK=/tools/gpdk/gpdk045_v_6_0
export LIB_DIR=${TECH_DIR}/gsclib045_all_v4.4/gsclib045/timing
export LEF_DIR=${TECH_DIR}/gsclib045_all_v4.4/gsclib045/lef
export HDL_NAME=${DESIGNS}
export RTL_FILES="${FRONTEND_DIR}/RegisterNbits.vhd \
                  ${FRONTEND_DIR}/ControlPath.vhd \
                  ${FRONTEND_DIR}/DataPath.vhd \
                  ${FRONTEND_DIR}/${DESIGNS}.vhd" ;# put here all project rtl files 
export VLOG_LIST="$BACKEND_DIR/synthesis/deliverables/${DESIGNS}.v  $BACKEND_DIR/synthesis/deliverables/${DESIGNS}_io.v  $BACKEND_DIR/synthesis/deliverables/${DESIGNS}_chip.v"
#-----------------------------------------------------------------------------
# Custom Variables to be used in SDC (constraints file)
#-----------------------------------------------------------------------------
export MAIN_CLOCK_NAME=clk
export MAIN_RST_NAME=rst_n
export BEST_LIB_OPERATING_CONDITION=PVT_1P32V_0C ;# see LEF files
export WORST_LIB_OPERATING_CONDITION=PVT_0P9V_125C ;# see LEF files
# export period_clk=100.0  ;# (100 ns = 10 MHz) (10 ns = 100 MHz) (2 ns = 500 MHz) (1 ns = 1 GHz)
export clk_uncertainty=0.05 ;# ns (“a guess”)
export clk_latency=0.10 ;# ns (“a guess”)
export in_delay=0.30 ;# ns
export out_delay=0.30;#ns 
export out_load=0.045 ;#pF 
export slew="146 164 264 252" ;#minimum rise, minimum fall, maximum rise and maximum fall 
export slew_min_rise=0.146 ;# ns
export slew_min_fall=0.164 ;# ns
export slew_max_rise=0.264 ;# ns
export slew_max_fall=0.252 ;# ns

# export CORNER="worst" ;# worst, best
export CORNER="${CORNER:-worst}" ;# worst, best
FREQ_MODE="${FREQ_MODE:-10MHz}"

case $FREQ_MODE in
  "10MHz")
    export period_clk=100.0
    ;;
  "100MHz")
    export period_clk=10.0
    ;;
  "500MHz")
    export period_clk=2.0
    ;;
  "1000MHz")
    export period_clk=1.0
    ;;
  *)
    echo "Frequência inválida: $FREQ_MODE"
    exit 1
    ;;
esac
export FREQ_MODE
#-----------------------------------------------------------------------------
# TECH Custom Variables to be used in technology loading (tech file)
#-----------------------------------------------------------------------------
export WORST_LIST="${LIB_DIR}/slow_vdd1v0_basicCells.lib"
export BEST_LIST="${LIB_DIR}/fast_vdd1v2_basicCells.lib"
export LEF_LIST="${LEF_DIR}/gsclib045_tech.lef ${LEF_DIR}/gsclib045_macro.lef"
export WORST_CAP_LIST="${TECH_DIR_GPDK}/soce/gpdk045.basic.CapTbl"
export QRC_LIST="${TECH_DIR_GPDK}/qrc/rcworst/qrcTechFile"
export CAP_MAX="${WORST_CAP_LIST}" ;# mmmc - layout tool .view file
export CAP_MIN="${WORST_CAP_LIST}" ;# mmmc - layout tool .view file
#-----------------------------------------------------------------------------
# POWER nets to be used in layout flow
#-----------------------------------------------------------------------------
export NET_ZERO=VSS ;# power net: see the lef file
export NET_ONE=VDD ;# power net: see the lef file
#-----------------------------------------------------------------------------
# CTS cells
#-----------------------------------------------------------------------------
export BUFFERS_CTS="CLKBUFX20 CLKBUFX16 CLKBUFX12 CLKBUFX8 CLKBUFX6 CLKBUFX4 CLKBUFX3 CLKBUFX2"
export INVERTERS_CTS="INVX20 CLKINVX20 INVX16 INVX12 INVX8 INVX6 INVX4 INVX3 INVX2 INVX1 INVXL"
#-----------------------------------------------------------------------------
# Placing core design pins (design dependent)
#-----------------------------------------------------------------------------
export LEFT_CORE_PINS="{a_i[0]} {a_i[1]} {a_i[2]} {a_i[3]} {a_i[4]} {a_i[5]} {a_i[6]} {a_i[7]}"
export TOP_CORE_PINS="{b_i[0]} {b_i[1]} {b_i[2]} {b_i[3]} {b_i[4]} {b_i[5]} {b_i[6]} {b_i[7]}"
export RIGHT_CORE_PINS="{result_o[0]} {result_o[1]} {result_o[2]} {result_o[3]} {result_o[4]} {result_o[5]} {result_o[6]} {result_o[7]} {result_o[8]} {result_o[9]} {result_o[10]} {result_o[11]} {result_o[12]} {result_o[13]} {result_o[14]} {result_o[15]}"
export BOTTOM_CORE_PINS="start_i done_o clk rst"

#-----------------------------------------------------------------------------
# Tool commands section
#-----------------------------------------------------------------------------
# loading modules
module add cdn/ddi/ddi251
module add cdn/xcelium/xcelium2509

# Controla qual etapa do Lab 10 rodar:
#   layout -> Genus (síntese lógica) + Innovus (P&R até 06_drc.enc, .v, .sdf, .def)
#   sim    -> Xcelium (simulação gate-level pós-layout com SDF + GUI para gerar VCD)
#   power  -> Innovus (reabre 06_drc.enc, lê o VCD e gera os relatórios de potência)
FLOW_STEP="${FLOW_STEP:-layout}"

case "$FLOW_STEP" in
  "layout")
    # 1) Síntese Lógica (GENUS)
    cd "${BACKEND_DIR}/synthesis/work"
    genus -abort_on_error -lic_startup Genus_Synthesis -lic_startup_options Genus_Physical_Opt \
          -log genus -overwrite -files "${BACKEND_DIR}/synthesis/scripts/${DESIGNS}.tcl"

    # 2) Síntese Física até 06_drc.enc (INNOVUS)
    cd "${BACKEND_DIR}/layout/work"
    innovus -stylus -overwrite -file "${BACKEND_DIR}/layout/scripts/layout.tcl"
    ;;

  "sim")
    # 3) Simulação Pós-Layout com SDF (XCELIUM + SimVision para exportar VCD)
    cd "${FRONTEND_DIR}"
    xrun -timescale 1ns/10ps -mess -64bit -v200x -v93 -iocondsort \
         "${TECH_DIR}/gsclib045_all_v4.4/gsclib045/verilog/slow_vdd1v0_basicCells.v" \
         "${BACKEND_DIR}/layout/deliverables/${DESIGNS}_layout.v" \
         Util_package.vhd "${DESIGNS}_tb.vhd" -top "${DESIGNS}_tb" \
         -access +rwc -sdf_cmd_file "${FRONTEND_DIR}/sdf_cmd_file_layout.cmd" -clean -gui
    ;;

  "power")
    # 4) Análise de Potência Pós-Layout lendo o VCD (INNOVUS)
    cd "${BACKEND_DIR}/layout/work"
    innovus -stylus -overwrite -log innovus_power \
            -file "${BACKEND_DIR}/layout/scripts/power_analysis.tcl"
    ;;

  "verify")
    IC_ROOT="/tools/installs/IC231"
    XCELIUM_ROOT="/tools/installs/XCELIUM2409"
    ASSURA_ROOT="/tools/installs/ASSURA41"
    GPDK_DIR="/tools/gpdk/gpdk045_v_6_0"
    GSC_BASE="/tools/gpdk/gsclib045_all_v4.4/lan/flow/t1u1/reference_libs/GPDK045/gsclib045_all_v4.4"

    VERIF_WORK="${BACKEND_DIR}/verification/work"
    mkdir -p "${VERIF_WORK}/.bin"

    # 1) Cria o wrapper do xmvlog limpando o LD_LIBRARY_PATH do Virtuoso
    cat << EOF > "${VERIF_WORK}/.bin/xmvlog"
#!/bin/bash
unset LD_LIBRARY_PATH
exec "${XCELIUM_ROOT}/tools.lnx86/bin/64bit/xmvlog" "\$@"
EOF
    chmod +x "${VERIF_WORK}/.bin/xmvlog"

    # 2) Exporta as variáveis exigidas pelo cds.lib e pelo PATH (incluindo runNcTools)
    export CDSHOME="${IC_ROOT}"
    export ASSURAHOME="${ASSURA_ROOT}"
    export TECH_DIR="/tools/gpdk/gsclib045_all_v4.4/lan/flow/t1u1/reference_libs/GPDK045"
    export PATH="${VERIF_WORK}/.bin:${IC_ROOT}/tools.lnx86/dfII/bin:${IC_ROOT}/bin:${ASSURA_ROOT}/tools/bin:${XCELIUM_ROOT}/tools.lnx86/bin:${PATH}"

    cd "${VERIF_WORK}"
    virtuoso &
    ;;
    
  *)
    echo "FLOW_STEP inválido: '$FLOW_STEP'. Use: layout, sim ou power."
    exit 1
    ;;
esac

# Retornar à pasta raiz:
cd "${PROJECT_DIR}/"
