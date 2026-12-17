#!/usr/bin/env bash
# =============================================================================
# Motor unificado de automação EDA (Xcelium, Genus, Innovus, Virtuoso)
# Uso: ./run_flow.sh [-c design.cfg] [-s step] [-f freq] [-k corner] [-v vt] [-d] [-n]
# =============================================================================
set -euo pipefail

# Valores padrão (fallbacks seguros)
CFG_FILE="./design.cfg"
FLOW_STEP="layout"
FREQ_MODE="10MHz"
CORNER="worst"
VT_MODE="svt"
USE_SDF=1
DRY_RUN=0

usage() {
    cat <<EOF
Uso: $0 [opções]
  -c <arquivo>   Arquivo de configuração do design (padrão: ./design.cfg)
  -s <etapa>     Etapa desejada (padrão: layout):
                   rtl_compile : Apenas compila/elabora o RTL (Xcelium)
                   rtl_sim     : Simulação RTL com GUI (Xcelium)
                   syn         : Apenas síntese lógica (Genus)
                   syn_sim     : Simulação GLS pós-síntese lógica (Xcelium)
                   layout      : Síntese lógica (Genus) + P&R (Innovus)
                   sim         : Simulação GLS pós-layout (Xcelium)
                   power       : Análise de potência pós-layout (Innovus)
                   verify      : Verificação física (Virtuoso)
  -f <freq>      Frequência: 10MHz | 100MHz | 500MHz | 1000MHz (padrão: 10MHz)
  -k <corner>    Corner: worst | best (padrão: worst)
  -v <vt>        Bibliotecas VT: svt | hvt | lvt | multi (padrão: svt)
  -d             Desabilita anotação SDF nas simulações GLS (syn_sim / sim)
  -n             Dry-run: apenas exibe os comandos e variáveis sem executar
  -h             Mostra esta ajuda
EOF
    exit 0
}

# Processa as flags da linha de comando
while getopts "c:s:f:k:v:dnh" opt; do
    case "$opt" in
        c) CFG_FILE="$OPTARG" ;;
        s) FLOW_STEP="$OPTARG" ;;
        f) FREQ_MODE="$OPTARG" ;;
        k) CORNER="$OPTARG" ;;
        v) VT_MODE="$OPTARG" ;;
        d) USE_SDF=0 ;;
        n) DRY_RUN=1 ;;
        h) usage ;;
        *) usage ;;
    esac
done

# Valida e carrega o arquivo de configuração do projeto
if [[ ! -f "$CFG_FILE" ]]; then
    echo "ERRO: Arquivo de configuração não encontrado: $CFG_FILE" >&2
    exit 1
fi
# shellcheck source=/dev/null
source "$CFG_FILE"

# -----------------------------------------------------------------------------
# Diretórios e Tecnologia
# -----------------------------------------------------------------------------
export PROJECT_DIR="$(pwd)"
export BACKEND_DIR="${PROJECT_DIR}/backend"
export FRONTEND_DIR="${PROJECT_DIR}/frontend"
export TECH_DIR="/tools/gpdk/gsclib045_all_v4.4/lan/flow/t1u1/reference_libs/GPDK045/"
export TECH_DIR_GPDK="/tools/gpdk/gpdk045_v_6_0"
export LIB_DIR="${TECH_DIR}/gsclib045_all_v4.4/gsclib045/timing"
export LEF_DIR="${TECH_DIR}/gsclib045_all_v4.4/gsclib045/lef"
export VLOG_LIB_DIR="${TECH_DIR}/gsclib045_all_v4.4/gsclib045/verilog"

# Monta RTL_FILES com caminho completo a partir do array definido no design.cfg
RTL_EXPANDED=()
for f in "${RTL_FILES_LIST[@]}"; do
    RTL_EXPANDED+=("${FRONTEND_DIR}/${f}")
done
export RTL_FILES="${RTL_EXPANDED[*]}"
export VLOG_LIST="${BACKEND_DIR}/synthesis/deliverables/${DESIGNS}.v ${BACKEND_DIR}/synthesis/deliverables/${DESIGNS}_io.v ${BACKEND_DIR}/synthesis/deliverables/${DESIGNS}_chip.v"

# Exporta variáveis do design e pinos
export DESIGNS HDL_NAME MAIN_CLOCK_NAME MAIN_RST_NAME
export LEFT_CORE_PINS TOP_CORE_PINS RIGHT_CORE_PINS BOTTOM_CORE_PINS
export VCD_SCOPE CORNER FREQ_MODE VT_MODE

# -----------------------------------------------------------------------------
# Parâmetros de SDC (restaurados integralmente)
# -----------------------------------------------------------------------------
export BEST_LIB_OPERATING_CONDITION="PVT_1P32V_0C"
export WORST_LIB_OPERATING_CONDITION="PVT_0P9V_125C"
export clk_uncertainty=0.05   # ns
export clk_latency=0.10       # ns
export in_delay=0.30          # ns
export out_delay=0.30         # ns
export out_load=0.045         # pF
export slew="146 164 264 252" # min rise, min fall, max rise, max fall
export slew_min_rise=0.146    # ns
export slew_min_fall=0.164    # ns
export slew_max_rise=0.264    # ns
export slew_max_fall=0.252    # ns

#-----------------------------------------------------------------------------
# TECH Custom Variables to be used in technology loading (tech file)
#-----------------------------------------------------------------------------
export LEF_LIST="${LEF_DIR}/gsclib045_tech.lef ${LEF_DIR}/gsclib045_macro.lef"
export WORST_CAP_LIST="${TECH_DIR_GPDK}/soce/gpdk045.basic.CapTbl"
export QRC_LIST="${TECH_DIR_GPDK}/qrc/rcworst/qrcTechFile"
export CAP_MAX="${WORST_CAP_LIST}"
export CAP_MIN="${WORST_CAP_LIST}"
#-----------------------------------------------------------------------------
# POWER nets to be used in layout flow
#-----------------------------------------------------------------------------
export NET_ZERO="VSS"
export NET_ONE="VDD"
#-----------------------------------------------------------------------------
# CTS cells
#-----------------------------------------------------------------------------
export BUFFERS_CTS="CLKBUFX20 CLKBUFX16 CLKBUFX12 CLKBUFX8 CLKBUFX6 CLKBUFX4 CLKBUFX3 CLKBUFX2"
export INVERTERS_CTS="INVX20 CLKINVX20 INVX16 INVX12 INVX8 INVX6 INVX4 INVX3 INVX2 INVX1 INVXL"

# -----------------------------------------------------------------------------
# Mapeamento de Frequência -> Período (ns)
# -----------------------------------------------------------------------------
case "$FREQ_MODE" in
    10MHz)   export period_clk=100.0 ;;
    100MHz)  export period_clk=10.0  ;;
    500MHz)  export period_clk=2.0   ;;
    1000MHz) export period_clk=1.0   ;;
    *) echo "ERRO: Frequência inválida '$FREQ_MODE'." >&2; exit 1 ;;
esac

# -----------------------------------------------------------------------------
# Mapeamento de Bibliotecas VT (.lib para síntese e .v para GLS)
# -----------------------------------------------------------------------------
case "$VT_MODE" in
    svt)
        export WORST_LIST="${LIB_DIR}/slow_vdd1v0_basicCells.lib"
        export BEST_LIST="${LIB_DIR}/fast_vdd1v2_basicCells.lib"
        export VERILOG_LIBS=("${VLOG_LIB_DIR}/slow_vdd1v0_basicCells.v")
        ;;
    hvt)
        export WORST_LIST="${LIB_DIR}/slow_vdd1v0_basicCells_hvt.lib"
        export BEST_LIST="${LIB_DIR}/fast_vdd1v2_basicCells_hvt.lib"
        export VERILOG_LIBS=("${VLOG_LIB_DIR}/slow_vdd1v0_basicCells_hvt.v")
        ;;
    lvt)
        export WORST_LIST="${LIB_DIR}/slow_vdd1v0_basicCells_lvt.lib"
        export BEST_LIST="${LIB_DIR}/fast_vdd1v2_basicCells_lvt.lib"
        export VERILOG_LIBS=("${VLOG_LIB_DIR}/slow_vdd1v0_basicCells_lvt.v")
        ;;
    multi)
        export WORST_LIST="${LIB_DIR}/slow_vdd1v0_basicCells.lib ${LIB_DIR}/slow_vdd1v0_basicCells_hvt.lib ${LIB_DIR}/slow_vdd1v0_basicCells_lvt.lib"
        export BEST_LIST="${LIB_DIR}/fast_vdd1v2_basicCells.lib ${LIB_DIR}/fast_vdd1v2_basicCells_hvt.lib ${LIB_DIR}/fast_vdd1v2_basicCells_lvt.lib"
        export VERILOG_LIBS=(
            "${VLOG_LIB_DIR}/slow_vdd1v0_basicCells.v"
            "${VLOG_LIB_DIR}/slow_vdd1v0_basicCells_hvt.v"
            "${VLOG_LIB_DIR}/slow_vdd1v0_basicCells_lvt.v"
        )
        ;;
    *) echo "ERRO: VT_MODE inválido '$VT_MODE'. Use: svt, hvt, lvt ou multi." >&2; exit 1 ;;
esac

# Função auxiliar para executar ou simular (dry-run) comandos
run_cmd() {
    if [[ "$DRY_RUN" -eq 1 ]]; then
        echo "[DRY-RUN] $*"
    else
        "$@"
    fi
}

echo "============================================================"
echo " Design: $DESIGNS | Etapa: $FLOW_STEP | Freq: $FREQ_MODE (${period_clk}ns)"
echo " Corner: $CORNER  | VT: $VT_MODE | SDF: $USE_SDF | Dry-run: $DRY_RUN"
echo " RTL_FILES: $RTL_FILES"
echo "============================================================"

if [[ "$DRY_RUN" -eq 0 ]]; then
    module add cdn/ddi/ddi251
    module add cdn/xcelium/xcelium2509
fi

case "$FLOW_STEP" in
    rtl_compile)
        cd "${FRONTEND_DIR}" || exit 1
        # -elaborate compila e verifica hierarquia sem rodar a simulação
        run_cmd xrun -timescale 1ns/10ps -mess -64bit -v200x -v93 -iocondsort \
            -elaborate -clean \
            "${RTL_EXPANDED[@]}" Util_package.vhd "${DESIGNS}_tb.vhd" \
            -top "${DESIGNS}_tb"
        ;;

    rtl_sim)
        cd "${FRONTEND_DIR}" || exit 1
        run_cmd xrun -timescale 1ns/10ps -mess -64bit -v200x -v93 -iocondsort \
            "${RTL_EXPANDED[@]}" Util_package.vhd "${DESIGNS}_tb.vhd" \
            -top "${DESIGNS}_tb" -access +rwc -clean -gui
        ;;

    syn)
        cd "${BACKEND_DIR}/synthesis/work" || exit 1
        run_cmd genus -abort_on_error -lic_startup Genus_Synthesis \
            -lic_startup_options Genus_Physical_Opt \
            -log genus -overwrite \
            -files "${BACKEND_DIR}/synthesis/scripts/${DESIGNS}.tcl"
        ;;

    syn_sim)
        cd "${FRONTEND_DIR}" || exit 1
        # Monta flag de SDF opcional para GLS pós-síntese lógica
        SDF_ARGS=()
        if [[ "$USE_SDF" -eq 1 ]]; then
            SDF_ARGS=(-sdf_cmd_file "${FRONTEND_DIR}/sdf_cmd_file_syn.cmd")
        fi
        run_cmd xrun -timescale 1ns/10ps -mess -64bit -v200x -v93 -iocondsort \
            "${VERILOG_LIBS[@]}" \
            "${BACKEND_DIR}/synthesis/deliverables/${DESIGNS}.v" \
            Util_package.vhd "${DESIGNS}_tb.vhd" -top "${DESIGNS}_tb" \
            -access +rwc "${SDF_ARGS[@]}" -clean -gui
        ;;

    layout)
        cd "${BACKEND_DIR}/synthesis/work" || exit 1
        run_cmd genus -abort_on_error -lic_startup Genus_Synthesis \
            -lic_startup_options Genus_Physical_Opt \
            -log genus -overwrite \
            -files "${BACKEND_DIR}/synthesis/scripts/${DESIGNS}.tcl"

        cd "${BACKEND_DIR}/layout/work" || exit 1
        run_cmd innovus -stylus -overwrite \
            -file "${BACKEND_DIR}/layout/scripts/layout.tcl"
        ;;

    sim)
        cd "${FRONTEND_DIR}" || exit 1
        # Monta flag de SDF opcional para GLS pós-layout
        SDF_ARGS=()
        if [[ "$USE_SDF" -eq 1 ]]; then
            SDF_ARGS=(-sdf_cmd_file "${FRONTEND_DIR}/sdf_cmd_file_layout.cmd")
        fi
        run_cmd xrun -timescale 1ns/10ps -mess -64bit -v200x -v93 -iocondsort \
            "${VERILOG_LIBS[@]}" \
            "${BACKEND_DIR}/layout/deliverables/${DESIGNS}_layout.v" \
            Util_package.vhd "${DESIGNS}_tb.vhd" -top "${DESIGNS}_tb" \
            -access +rwc "${SDF_ARGS[@]}" -clean -gui
        ;;

    power)
        cd "${BACKEND_DIR}/layout/work" || exit 1
        run_cmd innovus -stylus -overwrite -log innovus_power \
            -file "${BACKEND_DIR}/layout/scripts/power_analysis.tcl"
        ;;

    verify)
        IC_ROOT="/tools/installs/IC231"
        XCELIUM_ROOT="/tools/installs/XCELIUM2409"
        ASSURA_ROOT="/tools/installs/ASSURA41"
        VERIF_WORK="${BACKEND_DIR}/verification/work"

        mkdir -p "${VERIF_WORK}/.bin"
        if [[ "$DRY_RUN" -eq 0 ]]; then
            cat <<EOF > "${VERIF_WORK}/.bin/xmvlog"
#!/bin/bash
unset LD_LIBRARY_PATH
exec "${XCELIUM_ROOT}/tools.lnx86/bin/64bit/xmvlog" "\$@"
EOF
            chmod +x "${VERIF_WORK}/.bin/xmvlog"
        fi

        export CDSHOME="${IC_ROOT}"
        export ASSURAHOME="${ASSURA_ROOT}"
        export TECH_DIR="/tools/gpdk/gsclib045_all_v4.4/lan/flow/t1u1/reference_libs/GPDK045"
        export PATH="${VERIF_WORK}/.bin:${IC_ROOT}/tools.lnx86/dfII/bin:${IC_ROOT}/bin:${ASSURA_ROOT}/tools/bin:${XCELIUM_ROOT}/tools.lnx86/bin:${PATH}"

        cd "${VERIF_WORK}" || exit 1
        run_cmd virtuoso &
        ;;

    *)
        echo "ERRO: Etapa inválida '$FLOW_STEP'. Use -h para ver as opções." >&2
        exit 1
        ;;
esac