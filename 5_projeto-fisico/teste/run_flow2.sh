#!/usr/bin/env bash
# =============================================================================
# Motor unificado de automação EDA (Xcelium, Genus, Innovus, Virtuoso)
# Uso: ./run_flow.sh [-c design.cfg] [-s step] [-f freq] [-k corner] [-v vt] [-d] [-n]
# =============================================================================
set -euo pipefail

# Valores padrão (fallbacks seguros)
CFG_FILE="./design.cfg"
export FLOW_STEP="layout"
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
                   synth         : Apenas síntese lógica (Genus)
                   synth_sim     : Simulação GLS pós-síntese lógica (Xcelium)
                   layout      : Síntese lógica (Genus) + P&R (Innovus)
                   layout_sim         : Simulação GLS pós-layout (Xcelium)
                   power       : Análise de potência pós-layout (Innovus)
                   verify      : Verificação física (Virtuoso)
  -f <freq>      Frequência: 10MHz | 100MHz | 500MHz | 1000MHz (padrão: 10MHz)
  -k <corner>    Corner: worst | best (padrão: worst)
  -v <vt>        Bibliotecas VT: svt | hvt | lvt | multi (padrão: svt)
  -d             Desabilita anotação SDF nas simulações GLS (synth_sim / layout_sim)
  -n             Dry-run: apenas exibe os comandos e variáveis sem executar
  -h             Mostra esta ajuda
EOF
    exit 0
}

# -----------------------------------------------------------------------------
# Verifica se arquivos obrigatórios existem antes de rodar uma etapa.
# Uso: check_prereqs "<etapa_sugerida>" "<arquivo1>" "<arquivo2>" ...
# -----------------------------------------------------------------------------
check_prereqs() {
    local suggested_step="$1"
    shift # Remove o 1º argumento; o restante ($@) vira a lista de arquivos
    local missing=()

    for file in "$@"; do
        if [[ ! -e "$file" ]]; then
            missing+=("$file")
        fi
    done

    if [[ "${#missing[@]}" -gt 0 ]]; then
        echo "------------------------------------------------------------" >&2
        echo "ERRO: Pré-requisitos não encontrados para a etapa '$FLOW_STEP':" >&2
        for m in "${missing[@]}"; do
            echo "  - $m" >&2
        done
        echo "SUGESTÃO: Execute primeiro: $suggested_step" >&2
        echo "------------------------------------------------------------" >&2
        exit 1
    fi
}

# -----------------------------------------------------------------------------
# Gera o sdf_cmd_auto.cmd dinamicamente em frontend/work/
# Uso: generate_sdf_cmd "<caminho_do_sdf>"
# -----------------------------------------------------------------------------
generate_sdf_cmd() {
    local sdf_file="$1"
    local tag="$2"
    local sdf_cmd_out="${FRONTEND_SCRIPT_DIR}/sdf_cmd_${tag}.cmd"

    if [[ "$DRY_RUN" -eq 1 ]]; then
        echo "[DRY-RUN] Geraria '${sdf_cmd_out}' apontando para '${sdf_file}' (SCOPE=${VCD_SCOPE})"
    else
        mkdir -p "${FRONTEND_SCRIPT_DIR}"
        cat <<EOF > "${sdf_cmd_out}"
// SDF command file frontend/sdf_cmd_auto.cmd

COMPILED_SDF_FILE = "${sdf_file}"
SCOPE = "${VCD_SCOPE}"
LOG_FILE = "sdf.log",
MTM_CONTROL = "MAXIMUM"
SCALE_FACTORS = "1.0:1.0:1.0",
SCALE_TYPE = "FROM_MTM";

// END OF FILE: frontend/sdf_cmd_auto.cmd
EOF
    fi
    SDF_ARGS=(-sdf_cmd_file "${sdf_cmd_out}")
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

# Subpastas do Frontend
export FRONTEND_SOURCE_DIR="${FRONTEND_DIR}/sources"
export FRONTEND_TEST_DIR="${FRONTEND_DIR}/tests"
export FRONTEND_SIM_DIR="${FRONTEND_DIR}/simulations"
export FRONTEND_SCRIPT_DIR="${FRONTEND_DIR}/scripts"
export FRONTEND_WORK_DIR="${FRONTEND_DIR}/work"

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

# if [[ "$DRY_RUN" -eq 0 ]]; then
#     module add cdn/ddi/ddi251
#     module add cdn/xcelium/xcelium2509
# fi

case "$FLOW_STEP" in
    rtl_compile)
        check_prereqs "Verifique RTL_FILES_LIST no design.cfg e o testbench em frontend/tests/" \
            "${RTL_EXPANDED[@]}" "${FRONTEND_TEST_DIR}/${DESIGNS}_tb.vhd"

        mkdir -p "${FRONTEND_WORK_DIR}"
        cd "${FRONTEND_WORK_DIR}" || exit 1
        run_cmd xrun -timescale 1ns/10ps -mess -64bit -v200x -v93 -iocondsort \
            -elaborate -clean \
            "${RTL_EXPANDED[@]}" "${FRONTEND_TEST_DIR}/${DESIGNS}_tb.vhd" \
            -top "${DESIGNS}_tb"
        ;;

    rtl_sim)
        check_prereqs "Verifique RTL_FILES_LIST no design.cfg e o testbench em frontend/tests/" \
            "${RTL_EXPANDED[@]}" "${FRONTEND_TEST_DIR}/${DESIGNS}_tb.vhd"

        mkdir -p "${FRONTEND_WORK_DIR}"
        cd "${FRONTEND_WORK_DIR}" || exit 1
        run_cmd xrun -timescale 1ns/10ps -mess -64bit -v200x -v93 -iocondsort \
            "${RTL_EXPANDED[@]}" "${FRONTEND_TEST_DIR}/${DESIGNS}_tb.vhd" \
            -top "${DESIGNS}_tb" -access +rwc -clean -gui
        ;;

    synth)
        check_prereqs "Verifique o RTL em frontend/sources/ e o script em backend/synthesis/scripts/" \
            "${RTL_EXPANDED[@]}" \
            "${BACKEND_DIR}/synthesis/scripts/${DESIGNS}.tcl"

        cd "${BACKEND_DIR}/synthesis/work" || exit 1
        run_cmd genus -abort_on_error -lic_startup Genus_Synthesis \
            -lic_startup_options Genus_Physical_Opt \
            -log genus -overwrite \
            -files "${BACKEND_DIR}/synthesis/scripts/${DESIGNS}.tcl"
        ;;

    synth_sim)
        SYN_NETLIST="${BACKEND_DIR}/synthesis/deliverables/${DESIGNS}.v"
        SYN_SDF="${BACKEND_DIR}/synthesis/deliverables/${DESIGNS}_worst_SPLIT.sdf"

        REQ_FILES=(
            "${VERILOG_LIBS[@]}"
            "${SYN_NETLIST}"
            "${FRONTEND_TEST_DIR}/Util_package.vhd"
            "${FRONTEND_TEST_DIR}/${DESIGNS}_tb.vhd"
        )
        # Monta flag de SDF opcional para GLS pós-síntese lógica
        SDF_ARGS=()
        if [[ "$USE_SDF" -eq 1 ]]; then
            REQ_FILES+=("$SYN_SDF")
        fi

        check_prereqs "$0 -s synth -f $FREQ_MODE -v $VT_MODE (ou use -d para ignorar o SDF)" \
            "${REQ_FILES[@]}"

        if [[ "$USE_SDF" -eq 1 ]]; then
            generate_sdf_cmd "$SYN_SDF" "syn"
        fi

        mkdir -p "${FRONTEND_WORK_DIR}"
        cd "${FRONTEND_WORK_DIR}" || exit 1
        ln -sf "${FRONTEND_TEST_DIR}/vetor.txt" "${FRONTEND_WORK_DIR}/vetor.txt"

        run_cmd xrun -timescale 1ns/10ps -mess -64bit -v200x -v93 -iocondsort \
            "${VERILOG_LIBS[@]}" \
            "${SYN_NETLIST}" \
            "${FRONTEND_TEST_DIR}/Util_package.vhd" "${FRONTEND_TEST_DIR}/${DESIGNS}_tb.vhd" \
            -top "${DESIGNS}_tb" -access +rwc "${SDF_ARGS[@]}" -clean -gui
        ;;

    layout)
        SYN_NETLIST="${BACKEND_DIR}/synthesis/deliverables/${DESIGNS}.v"

        check_prereqs "$0 -s syn -f $FREQ_MODE -v $VT_MODE" \
            "$SYN_NETLIST" \
            "${BACKEND_DIR}/layout/scripts/layout.tcl"

        cd "${BACKEND_DIR}/layout/work" || exit 1
        run_cmd innovus -stylus -overwrite \
            -file "${BACKEND_DIR}/layout/scripts/layout.tcl"
        ;;

    layout_sim)
        LAYOUT_NETLIST="${BACKEND_DIR}/layout/deliverables/${DESIGNS}_layout.v"
        LAYOUT_SDF="${BACKEND_DIR}/layout/deliverables/${DESIGNS}_layout.sdf"

        REQ_FILES=(
            "${VERILOG_LIBS[@]}"
            "${LAYOUT_NETLIST}"
            "${FRONTEND_TEST_DIR}/Util_package.vhd"
            "${FRONTEND_TEST_DIR}/${DESIGNS}_tb.vhd"
        )
        SDF_ARGS=()
        if [[ "$USE_SDF" -eq 1 ]]; then
            REQ_FILES+=("$LAYOUT_SDF")
        fi

        check_prereqs "$0 -s layout -f $FREQ_MODE -v $VT_MODE (ou use -d para ignorar o SDF)" \
            "${REQ_FILES[@]}"

        if [[ "$USE_SDF" -eq 1 ]]; then
            generate_sdf_cmd "$LAYOUT_SDF" "layout"
        fi

        mkdir -p "${FRONTEND_WORK_DIR}"
        cd "${FRONTEND_WORK_DIR}" || exit 1
        run_cmd xrun -timescale 1ns/10ps -mess -64bit -v200x -v93 -iocondsort \
            "${VERILOG_LIBS[@]}" \
            "$LAYOUT_NETLIST" \
            "${FRONTEND_TEST_DIR}/Util_package.vhd" "${FRONTEND_TEST_DIR}/${DESIGNS}_tb.vhd" \
            -top "${DESIGNS}_tb" -access +rwc "${SDF_ARGS[@]}" -clean -gui
        ;;

    power)
        check_prereqs "$0 -s layout (para gerar 06_drc.enc) e $0 -s sim (para exportar o VCD)" \
            "${BACKEND_DIR}/layout/work/06_drc.enc" \
            "${FRONTEND_SIM_DIR}/${DESIGNS}_layout_5kns.vcd" \
            "${BACKEND_DIR}/layout/scripts/power_analysis.tcl"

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

cd "${PROJECT_DIR}"