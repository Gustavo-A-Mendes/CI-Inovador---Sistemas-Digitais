#!/usr/bin/env bash
# ==============================================================================
# estrutura_projeto.sh
#
# Cria a ramificação de pastas da pasta projeto:
#
#   <projeto>/
#   ├── libraries/               
#   │   ├── lef/                
#   │   ├── timing/             arquivos .lib
#   │   └── verilog/            arquivos .v
#   ├── frontend/               
#   │   ├── sources/            arquivos RTL
#   │   ├── tests/              arquivos de teste
#   │   ├── scripts/            arquivos de teste
#   │   └── work/               diretório para executar a simulação RTL
#   └── backend/                
#       ├── layout/
#       │   ├── constraints/    arquivo de restrições (.sdc)
#       │   ├── deliverables/   arquivos gerados pela síntese (Ex.: netlist e atraso)
#       │   ├── reports/        relatórios
#       │   ├── work/           
#       │   └── scripts/        arquivos de automação (.sh|.tcl)
#       │       └── common/     
#       └── synthesis/
#           ├── constraints/
#           ├── deliverables/
#           ├── reports/
#           ├── work/           diretório para executar a síntese e a simulação GLS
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
# Pega o primeiro argumento passado no terminal como nome do projeto
PROJECT_NAME="${1:-}"

# Validação de segurança: garante que o usuário informou o nome do projeto
if [[ -z "$PROJECT_NAME" ]]; then
    echo "Uso: $(basename "$0") <nome_do_projeto>"
    exit 1
fi

# Alerta de segurança: evita sobrescrever arquivos de um projeto que já existe
if [[ -d "$PROJECT_NAME" ]]; then
    echo "Erro: a pasta '$PROJECT_NAME' já existe. Abortando para evitar sobrescrita."
    exit 1
fi

echo "Criando estrutura do projeto: $PROJECT_NAME"
# if [[ $# -ge 1 ]]; then
#     PROJECT_NAME="$(cd "$1" && pwd)"
# else
#     PROJECT_NAME="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
# fi

FORCE="${FORCE:-0}"

DIRECTORIES=(
    "backend/layout/constraints"
    "backend/layout/deliverables"
    "backend/layout/reports"
    "backend/layout/scripts/common"
    "backend/layout/work"
    "backend/synthesis/constraints"
    "backend/synthesis/deliverables"
    "backend/synthesis/reports"
    "backend/synthesis/scripts/common"
    "backend/synthesis/work"
    "frontend/sources"
    "frontend/tests"
    "frontend/scripts"
    "frontend/work"
    "libraries/lef"
    "libraries/timing"
    "libraries/verilog"
)

echo "Projeto : ${PROJECT_NAME}"
if [[ ! -d "${PROJECT_NAME}/frontend" ]]; then
    echo "AVISO   : pasta 'frontend' não encontrada em ${PROJECT_NAME}"
fi

# ------------------------------------------------------------------------------
# Cria as pastas
# ------------------------------------------------------------------------------
echo
echo "Criando pastas..."
for directory in "${DIRECTORIES[@]}"; do
    mkdir -p "${PROJECT_NAME}/${directory}"
    echo "  ${directory}"
done

# ------------------------------------------------------------------------------
# Auxiliar: devolve sucesso se o arquivo pode ser escrito
# ------------------------------------------------------------------------------
can_write() {
    if [[ -e "$1" && "${FORCE}" != "1" ]]; then
        echo "  [já existe, mantido] ${1#"${PROJECT_NAME}"/}"
        return 1
    fi
    echo "  [criado] ${1#"${PROJECT_NAME}"/}"
    return 0
}

# ------------------------------------------------------------------------------
# O Git não versiona pastas vazias: coloca um marcador (.gitkeep) apenas nas
# pastas que ficaram vazias.
# ------------------------------------------------------------------------------
for directory in "${DIRECTORIES[@]}"; do
    target="${PROJECT_NAME}/${directory}"
    if [[ -z "$(ls -A "${target}")" ]]; then
        cat > "${target}/.gitkeep" <<EOF
Pasta: ${directory}
Arquivo marcador para manter esta pasta no Git.
EOF
    fi
done

echo
echo "Estrutura criada com sucesso!"