#!/usr/bin/env bash
# ==============================================================================

# Trava de segurança: aborta o script imediatamente, caso haja alguma falha
set -euo pipefail

# Variáveis de exemplo (no seu script real já vêm definidas antes)
export RTL_NAME=""
export SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
export PROJECT_DIR="$(cd "${SCRIPT_DIR}/../../" && pwd)"
export FRONTEND_DIR="${PROJECT_DIR}/frontend"
export SOURCE_DIR="${FRONTEND_DIR}/sources"
TEST_DIR="${FRONTEND_DIR}/tests"

# 1. Estados padrão (comportamento base)
USE_GUI=false
RUN_TEST=true
DRY_RUN=false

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

# diretório para executar o XCelium:
cd ../work

# 3. Montagem dinâmica do comando usando Array
# Caminhos das listas
RTL_FILELIST="${SCRIPT_DIR}/rtl.f"
TB_FILELIST="${SCRIPT_DIR}/tb.f"

# Validação de segurança: garante que a lista principal de RTL existe
if [[ ! -f "$RTL_FILELIST" ]]; then
    echo "ERRO: Lista RTL nao encontrada: '$RTL_FILELIST'" >&2
    exit 1
fi

CMD=(xrun -clean -timescale 1ns/1ps -f "${RTL_FILELIST}")

# Adiciona flags de interface gráfica se -gui foi passado
if [[ "$USE_GUI" == true ]]; then
    CMD+=(-gui -access +rw)
fi

# Define o -top e os arquivos conforme -no_test
if [[ "$RUN_TEST" == true ]]; then
    if [[ ! -f "$TB_FILELIST" ]]; then
        echo "ERRO: Lista de testbenches nao encontrada: '$TB_FILELIST'" >&2
        exit 1
    fi
    CMD+=(-top "tb_${RTL_NAME}" -f "${TB_FILELIST}")
else
    CMD+=(-top "${RTL_NAME}")
fi

# 4. Execução segura (com opção de dry-run)
if [[ "$DRY_RUN" == true ]]; then
    echo "[DRY-RUN] Comando que seria executado:"
    echo "  ${CMD[*]}"
else
    echo "Executando: ${CMD[*]}"
    "${CMD[@]}"
fi

# Retorno a pasta de script:
cd ../script