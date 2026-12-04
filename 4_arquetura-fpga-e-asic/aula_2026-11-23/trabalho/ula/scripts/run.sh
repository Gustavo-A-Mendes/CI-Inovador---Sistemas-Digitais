#!/usr/bin/env bash
# ================================================================================
#   PIPELINE COMPLETO: SIMULAÇÃO RTL -> SÍNTESE (45nm e 180nm) -> SIMULAÇÃO GLS
# ================================================================================

# Trava de segurança: aborta o script imediatamente, caso haja alguma falha
set -euo pipefail

# ===== 1. Variáveis Globais (exportadas para os scripts TCL filhos) =====

# Define caminhos para pastas de interesse:
export LOCAL_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
export PROJECT_DIR="$(cd "${LOCAL_DIR}/.." && pwd)"
export RTL_DIR="${PROJECT_DIR}/sources"
export TB_DIR="${PROJECT_DIR}/tests"
export SCRIPT_DIR="${PROJECT_DIR}/scripts"
export LIB_DIR="${PROJECT_DIR}/libraries"
export LOG_DIR="${PROJECT_DIR}/logs"
export BUILD_DIR="${PROJECT_DIR}/build"

# Define o nome do módulo de topo:
export DESIGN_NAME="ula"
export FILE_LIST="${DESIGN_NAME}.sv"

RTL_FILE="${RTL_DIR}/${FILE_LIST}"
TB_FILE="${TB_DIR}/tb_${DESIGN_NAME}.sv"

# Arquivos Verilog das células padrão para o GLS (AJUSTE o nome do 45nm se preciso)
LIB_V_45NM="${LIB_DIR}/45nm/slow_vdd1v0_basicCells.v"
LIB_V_180NM="${LIB_DIR}/180nm/osu018_stdcells.v"

# ===== 2. Funções do Pipeline =====
run_rtl() {
    echo "=========================================="
    echo " [RTL] Simulacao RTL (Xcelium)"
    echo "=========================================="

    # Verifica se os códigos-fonte existem e não estão vazios
    for arq in "${RTL_FILE}" "${TB_FILE}"; do
        if [[ ! -s "${arq}" ]]; then
            echo "ERRO: Arquivo nao encontrado ou vazio: ${arq}" >&2
            exit 1
        fi
    done

    xrun -clean -sv -timescale 1ns/1ps \
         -top "tb_${DESIGN_NAME}" "${RTL_FILE}" "${TB_FILE}" \
         -l "${LOG_DIR}/sim_rtl.log"
}

run_synt() {
    local TECH="$1"
    local LIB_V="$2"
    local TCL_SCRIPT="${PROJECT_DIR}/scripts/script_${TECH}.tcl"
    local NETLIST_FILE="${PROJECT_DIR}/outputs/${TECH}/${DESIGN_NAME}_netlist_${TECH}.v"

    # Validação prévia: evita perder tempo na síntese se o TCL ou a lib .v faltarem
    if [[ ! -s "${TCL_SCRIPT}" ]]; then
        echo "ERRO: Script TCL nao encontrado: ${TCL_SCRIPT}" >&2
        exit 1
    fi
    if [[ ! -s "${LIB_V}" ]]; then
        echo "ERRO: Biblioteca Verilog (.v) para GLS nao encontrada: ${LIB_V}" >&2
        exit 1
    fi

    echo "=========================================="
    echo " [${TECH}] Sintese Logica (Genus)"
    echo "=========================================="
    genus -f "${TCL_SCRIPT}" \
          -log "${LOG_DIR}/genus_${TECH}.log"

    # Trava de segurança: garante que o netlist foi gerado e tem tamanho > 0
    if [[ ! -s "${NETLIST_FILE}" ]]; then
        echo "ERRO: Netlist nao gerado ou vazio em: ${NETLIST_FILE}" >&2
        echo "Verifique o log do Genus: ${LOG_DIR}/genus_${TECH}.log" >&2
        exit 1
    fi

    echo "=========================================="
    echo " [${TECH}] Simulacao Gate-Level (GLS)"
    echo "=========================================="
    xrun -clean -sv -timescale 1ns/1ps -nospecify \
         -top "tb_${DESIGN_NAME}" "${TB_FILE}" "${NETLIST_FILE}" \
         -v "${LIB_V}" \
         -l "${LOG_DIR}/sim_gls_${TECH}.log"
}

# Função que imprime o manual de uso do script
mostrar_ajuda() {
    cat <<EOF
Uso: $0 [OPCAO]

Pipeline de simulacao RTL, sintese logica (Genus) e simulacao GLS (Xcelium).

Opcoes disponiveis:
  -rtl,   --rtl     Executa apenas a simulacao RTL
  -045,   --045     Sintetiza e executa o GLS para a tecnologia 45 nm
  -180,   --180     Sintetiza e executa o GLS para a tecnologia 180 nm
  -all,   --all     Executa o fluxo completo (RTL + 45 nm + 180 nm)
  -h,     --help    Exibe esta mensagem de ajuda e encerra
EOF
}

mkdir -p "${LOG_DIR}"
mkdir -p "${BUILD_DIR}"

# Ir para a pasta build, para executar os processos:
cd "${BUILD_DIR}"

MODO="${1:-}"
# ===== 3. Seletor de Execução =====
case "${MODO}" in
    -rtl|--rtl)
        run_rtl
        ;;
    -045|--045)
        run_synt "45nm" "${LIB_V_45NM}"
        ;;
    -180|--180)
        run_synt "180nm" "${LIB_V_180NM}"
        ;;
    -all|--all)
        run_rtl
        run_synt "45nm" "${LIB_V_45NM}"
        run_synt "180nm" "${LIB_V_180NM}"
        ;;
    ""|-h|--help)
        mostrar_ajuda
        exit 0  # Sai com código 0 (sucesso), pois pedir ajuda não é um erro
        ;;
    *)
        echo "ERRO: Opcao invalida ou ausente: '${MODO}'" >&2
        echo "" >&2
        mostrar_ajuda >&2
        exit 1  # Sai com código 1 (erro) para sinalizar falha ao sistema
        ;;
esac

# retornar para a pasta scripts:
cd "${PROJECT_DIR}"

echo "=========================================="
echo " FLUXO (${MODO}) CONCLUIDO COM SUCESSO!"
echo " Logs salvos em: ${LOG_DIR}"
echo "=========================================="