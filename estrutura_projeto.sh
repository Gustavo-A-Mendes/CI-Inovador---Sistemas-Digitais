#!/usr/bin/env bash
# ==============================================================================
# estrutura_projeto.sh
#
# Cria a ramificação de pastas da pasta projeto:
#
#   <projeto>/
#   ├── frontend/               
#   │   ├── sources/            arquivos RTL
#   │   ├── tests/              arquivos de teste
#   │   └── work/               diretório para executar comandos (arquivos "lixo" serão gerados aqui)
#   └── backend/                
#       ├── layout/
#           ├── constraints/    arquivo de restrições (.sdc)
#           ├── deliverables/   arquivos gerados pela síntese (Ex.: netlist e atraso)
#           ├── reports/        relatórios
#           ├── work/
#           └── scripts/        arquivos de automação (.sh|.tcl)
#               └── common/     
#       └── synthesis/
#           ├── constraints/
#           ├── deliverables/
#           ├── reports/
#           ├── work/
#           └── scripts/
#               └── common/     
#
# USO:
#   bash criar_estrutura.sh                  -> usa a pasta onde o script está salvo
#   bash criar_estrutura.sh /caminho/projeto -> usa a pasta informada
#
# O nome do projeto é o nome da pasta (ex.: multiplierFSM).
#
# Arquivos que já existem NÃO são sobrescritos (para não perder suas edições).
# Para sobrescrever tudo:  FORCE=1 bash criar_estrutura.sh
# ==============================================================================
set -euo pipefail

# ------------------------------------------------------------------------------
# Pasta do projeto e nome do projeto
# ------------------------------------------------------------------------------
# if [[ $# -ge 1 ]]; then
#     ROOT_DIR="$(cd "$1" && pwd)"
# else
#     ROOT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
# fi
ROOT_DIR="$(pwd)"
PROJECT_NAME="$(basename "${ROOT_DIR}")"   # <- edite aqui se o nome for outro

FORCE="${FORCE:-0}"

DIRECTORIES=(
    "frontend/sources"
    "frontend/tests"
    "frontend/work"
    "backend/layout"
    "backend/layout/constraints"
    "backend/layout/deliverables"
    "backend/layout/reports"
    "backend/layout/scripts"
    "backend/layout/scripts/common"
    "backend/layout/work"
    "backend/synthesis"
    "backend/synthesis/constraints"
    "backend/synthesis/deliverables"
    "backend/synthesis/reports"
    "backend/synthesis/scripts"
    "backend/synthesis/scripts/common"
    "backend/synthesis/work"
)

echo "Projeto : ${PROJECT_NAME}"
echo "Pasta   : ${ROOT_DIR}"
if [[ ! -d "${ROOT_DIR}/frontend" ]]; then
    echo "AVISO   : pasta 'frontend' não encontrada em ${ROOT_DIR}"
fi

# ------------------------------------------------------------------------------
# Cria as pastas
# ------------------------------------------------------------------------------
echo
echo "Criando pastas..."
for directory in "${DIRECTORIES[@]}"; do
    mkdir -p "${ROOT_DIR}/${directory}"
    echo "  ${directory}"
done

# ------------------------------------------------------------------------------
# Auxiliar: devolve sucesso se o arquivo pode ser escrito
# ------------------------------------------------------------------------------
can_write() {
    if [[ -e "$1" && "${FORCE}" != "1" ]]; then
        echo "  [já existe, mantido] ${1#"${ROOT_DIR}"/}"
        return 1
    fi
    echo "  [criado] ${1#"${ROOT_DIR}"/}"
    return 0
}

# ------------------------------------------------------------------------------
# O Git não versiona pastas vazias: coloca um marcador (.gitkeep) apenas nas
# pastas que ficaram vazias.
# ------------------------------------------------------------------------------
for directory in "${DIRECTORIES[@]}"; do
    target="${ROOT_DIR}/${directory}"
    if [[ -z "$(ls -A "${target}")" ]]; then
        cat > "${target}/.gitkeep" <<EOF
Pasta: ${directory}
Arquivo marcador para manter esta pasta no Git.
EOF
    fi
done

echo
echo "Estrutura criada com sucesso!"
echo "Backend em: ${BACKEND_DIR}"