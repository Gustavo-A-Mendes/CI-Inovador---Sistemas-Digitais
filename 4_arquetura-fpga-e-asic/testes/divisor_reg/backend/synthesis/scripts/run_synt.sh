#!/usr/bin/env bash
# ==============================================================================

# Trava de segurança: aborta o script imediatamente, caso haja alguma falha
set -euo pipefail

# Variáveis de exemplo (no seu script real já vêm definidas antes)
export RTL_NAME=""
export SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
export PROJECT_DIR="$(cd "${SCRIPT_DIR}/../../../" && pwd)"
export LIBRARY_DIR="${PROJECT_DIR}/libraries"
export FRONTEND_DIR="${PROJECT_DIR}/frontend"
export SOURCE_DIR="${FRONTEND_DIR}/sources"
export BACKEND_DIR="${PROJECT_DIR}/backend"
export SYNTHESIS_DIR="${BACKEND_DIR}/synthesis"
export RTL_FILES="${FRONTEND_DIR}/scripts/rtl.f"

TEST_DIR="${FRONTEND_DIR}/tests"

export period_clk=10.0
export MAIN_CLOCK_NAME=clk_i
export MAIN_RST_NAME=rst_n_i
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
# 1. Estados padrão
RUN_SYNTH=true      # Por padrão sintetiza antes; use -no_synth para pular
RUN_SIM=true      # Por padrão simula depois; use -no_sim para pular
USE_GUI=false
RUN_TEST=true
DRY_RUN=false

# Função de ajuda para evitar repetir texto
usage() {
    echo "Uso: $(basename "$0") -top <modulo> [-no_synth] [-gui] [-no_test] [-dry_run] [-h]" >&2
}

# 2. Leitura de múltiplas flags em qualquer ordem
while [[ $# -gt 0 ]]; do
    case "$1" in
        -top)
            # Validação de segurança:
            # 1) $# -lt 2 -> garante que existe um argumento depois de -top
            # 2) "$2" == -* -> evita que outra flag (ex.: -gui) seja lida como nome do RTL
            if [[ $# -lt 2 || "$2" == -* ]]; then
                echo "ERRO: A flag '-top' exige o nome do modulo (ex.: -top ula32)." >&2
                exit 1
            fi
            RTL_NAME="$2"   # Salva o valor passado logo após -top
            shift 2         # Consome '-top' ($1) e o nome do módulo ($2)
            ;;
        -no_synth)
            RUN_SYNTH=false
            shift
            ;;
        -no_sim)
            RUN_SIM=false
            shift
            ;;
        -gui)
            USE_GUI=true
            shift       # Consome 1 argumento
            ;;
        -no_test)
            RUN_TEST=false
            shift
            ;;
        -dry_run)
            DRY_RUN=true
            shift
            ;;
        -h|--help)
            usage
            exit 0
            ;;
        *)
            echo "ERRO: Opcao invalida: '$1'" >&2
            echo "Uso: $(basename "$0") [-top <top_module>] [-gui] [-no_test] [-dry_run]" >&2
            exit 1
            ;;
    esac
done


# Validação obrigatória: impede rodar o xrun sem ter informado o -top
if [[ -z "$RTL_NAME" ]]; then
    echo "ERRO: Voce precisa informar o modulo com '-top <modulo>'." >&2
    exit 1
fi

NETLIST_FILE="${SYNTHESIS_DIR}/deliverables/${RTL_NAME}_netlist.v"
TEST_FILE="${TEST_DIR}/tb_${RTL_NAME}.sv"
LIB_VERILOG="${LIBRARY_DIR}/verilog/fast_vdd1v0_basicCells_hvt.v"
WORK_DIR="${SYNTHESIS_DIR}/work"

# Garante que a pasta work da síntese existe
mkdir -p "${WORK_DIR}"

# ==============================================================================
# 3. Etapa de Síntese (Genus) — agora protegida pelo -dry_run e por -no_synth
# ==============================================================================
if [[ "$RUN_SYNTH" == true ]]; then
    CMD_GENUS=(genus -f "${SCRIPT_DIR}/genus_script.tcl")
    if [[ "$DRY_RUN" == true ]]; then
        echo "[DRY-RUN] (em ${WORK_DIR}) ${CMD_GENUS[*]}"
    else
        echo "Executando sintese: ${CMD_GENUS[*]}"
        ( cd "${WORK_DIR}" && "${CMD_GENUS[@]}" )
    fi
else
    echo "Pulando sintese (-no_synth). Usando netlist existente."
fi

# ==============================================================================
# 4. Etapa de Simulação Pós-Síntese (Xcelium)
# ==============================================================================
# Só exige que o netlist já exista se não estiver em dry-run (pois no dry-run o Genus não rodou)
if [[ "$DRY_RUN" == false ]]; then
    for arquivo in "$LIB_VERILOG" "$NETLIST_FILE"; do
        if [[ ! -f "$arquivo" ]]; then
            echo "ERRO: Arquivo necessario para pos-sintese nao encontrado: '$arquivo'" >&2
            echo "Dica: Rode sem '-no_synth' para gerar o netlist primeiro." >&2
            exit 1
        fi
    done
fi

if [[ "$RUN_SYNTH" == true ]]; then

    CMD_XRUN=(xrun -clean -timescale 1ns/1ps "${LIB_VERILOG}" "${NETLIST_FILE}")

    # Adiciona flags de interface gráfica se -gui foi passado
    if [[ "$USE_GUI" == true ]]; then
        CMD_XRUN+=(-gui -access +rw)
    fi

    # Define o -top e os arquivos conforme -no_test
    if [[ "$RUN_TEST" == true ]]; then
        if [[ ! -f "$TEST_FILE" ]]; then
            echo "ERRO: Arquivo de testbench nao encontrado: '$TEST_FILE'" >&2
            exit 1
        fi
        CMD_XRUN+=(-top "tb_${RTL_NAME}" "${TEST_FILE}")
    else
        CMD_XRUN+=(-top "${RTL_NAME}")
    fi

    # Execução segura da simulação em subshell dentro do WORK_DIR
    if [[ "$DRY_RUN" == true ]]; then
        echo "[DRY-RUN] (em ${WORK_DIR}) ${CMD_XRUN[*]}"
    else
        echo "Executando simulacao: ${CMD_XRUN[*]}"
        ( cd "${WORK_DIR}" && "${CMD_XRUN[@]}" )
    fi
else
    echo "Pulando simulação (-no_sim). Apenas fará a sintetização."
fi

# Retorno a pasta de script:
cd ${SCRIPT_DIR}