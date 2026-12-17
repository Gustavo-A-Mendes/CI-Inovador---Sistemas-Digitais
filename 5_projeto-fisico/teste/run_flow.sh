#!/usr/bin/env bash
# =============================================================================
# Motor unificado de automação EDA (Xcelium, Genus, Innovus, Virtuoso)
# Uso: ./run_flow.sh [-c design.cfg] [-s step] [-f freq] [-k corner] [-v vt] [-n]
# =============================================================================
set -euo pipefail

# Valores padrão (fallbacks seguros)
CFG_FILE="./design.cfg"
FLOW_STEP="layout"
FREQ_MODE="10MHz"
CORNER="worst"
VT_MODE="svt"
DRY_RUN=0

usage() {
    cat <<EOF
Uso: $0 [opções]
  -c <arquivo>   Arquivo de configuração do design (padrão: ./design.cfg)
  -s <etapa>     Etapa: layout | sim | power | verify (padrão: layout)
  -f <freq>      Frequência: 10MHz | 100MHz | 500MHz | 1000MHz (padrão: 10MHz)
  -k <corner>    Corner: worst | best (padrão: worst)
  -v <vt>        Bibliotecas VT: svt | hvt | lvt | multi (padrão: svt)
  -n             Dry-run: apenas mostra os comandos e variáveis sem executar
  -h             Mostra esta ajuda
EOF
    exit 0
}

# Processa as flags da linha de comando
while getopts "c:s:f:k:v:nh" opt; do
    case "$opt" in
        c) CFG_FILE="$OPTARG" ;;
        s) FLOW_STEP="$OPTARG" ;;
        f) FREQ_MODE="$OPTARG" ;;
        k) CORNER="$OPTARG" ;;
        v) VT_MODE="$OPTARG" ;;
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

export PROJECT_DIR="$(pwd)"
export BACKEND_DIR="${PROJECT_DIR}/backend"
export FRONTEND_DIR="${PROJECT_DIR}/frontend"
export TECH_DIR="/tools/gpdk/gsclib045_all_v4.4/lan/flow/t1u1/reference_libs/GPDK045/"
export TECH_DIR_GPDK="/tools/gpdk/gpdk045_v_6_0"
export LIB_DIR="${TECH_DIR}/gsclib045_all_v4.4/gsclib045/timing"
export LEF_DIR="${TECH_DIR}/gsclib045_all_v4.4/gsclib045/lef"

# Monta RTL_FILES com caminho completo a partir do array do design.cfg
RTL_EXPANDED=()
for f in "${RTL_FILES_LIST[@]}"; do
    RTL_EXPANDED+=("${FRONTEND_DIR}/${f}")
done
export RTL_FILES="${RTL_EXPANDED[*]}"

# Exporta variáveis de design e pinos
export DESIGNS HDL_NAME MAIN_CLOCK_NAME MAIN_RST_NAME
export LEFT_CORE_PINS TOP_CORE_PINS RIGHT_CORE_PINS BOTTOM_CORE_PINS
export VCD_SCOPE CORNER FREQ_MODE VT_MODE

# Mapeamento de Frequência -> Período (ns)
case "$FREQ_MODE" in
    10MHz)   export period_clk=100.0 ;;
    100MHz)  export period_clk=10.0  ;;
    500MHz)  export period_clk=2.0   ;;
    1000MHz) export period_clk=1.0   ;;
    *) echo "ERRO: Frequência inválida '$FREQ_MODE'." >&2; exit 1 ;;
esac

# Mapeamento de Bibliotecas VT (SVT / HVT / LVT / Multi-VT)
# Obs: ajuste os nomes exatos dos arquivos .lib conforme existirem em $LIB_DIR
case "$VT_MODE" in
    svt)
        export WORST_LIST="${LIB_DIR}/slow_vdd1v0_basicCells.lib"
        export BEST_LIST="${LIB_DIR}/fast_vdd1v2_basicCells.lib"
        ;;
    hvt)
        export WORST_LIST="${LIB_DIR}/slow_vdd1v0_basicCells_hvt.lib"
        export BEST_LIST="${LIB_DIR}/fast_vdd1v2_basicCells_hvt.lib"
        ;;
    lvt)
        export WORST_LIST="${LIB_DIR}/slow_vdd1v0_basicCells_lvt.lib"
        export BEST_LIST="${LIB_DIR}/fast_vdd1v2_basicCells_lvt.lib"
        ;;
    multi)
        export WORST_LIST="${LIB_DIR}/slow_vdd1v0_basicCells.lib \ 
                           ${LIB_DIR}/slow_vdd1v0_basicCells_hvt.lib \
                           ${LIB_DIR}/slow_vdd1v0_basicCells_lvt.lib"
        export BEST_LIST="${LIB_DIR}/fast_vdd1v2_basicCells.lib \
                          ${LIB_DIR}/fast_vdd1v2_basicCells_hvt.lib \
                          ${LIB_DIR}/fast_vdd1v2_basicCells_lvt.lib"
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
echo " Corner: $CORNER  | VT: $VT_MODE | Dry-run: $DRY_RUN"
echo " RTL_FILES: $RTL_FILES"
echo "============================================================"

# Carrega módulos apenas se não for dry-run
if [[ "$DRY_RUN" -eq 0 ]]; then
    module add cdn/ddi/ddi251
    module add cdn/xcelium/xcelium2509
fi

case "$FLOW_STEP" in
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
        run_cmd xrun -timescale 1ns/10ps -mess -64bit -v200x -v93 -iocondsort \
            "${TECH_DIR}/gsclib045_all_v4.4/gsclib045/verilog/slow_vdd1v0_basicCells.v" \
            "${BACKEND_DIR}/layout/deliverables/${DESIGNS}_layout.v" \
            Util_package.vhd "${DESIGNS}_tb.vhd" -top "${DESIGNS}_tb" \
            -access +rwc -sdf_cmd_file "${FRONTEND_DIR}/sdf_cmd_file_layout.cmd" \
            -clean -gui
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
        echo "ERRO: Etapa inválida '$FLOW_STEP'. Use: layout, sim, power ou verify." >&2
        exit 1
        ;;
esac

# Retornar à pasta raiz:
cd "${PROJECT_DIR}/"