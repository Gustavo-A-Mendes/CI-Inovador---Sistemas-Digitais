#!/bin/bash

# Trava de segurança (Dry-Run):
# true  = apenas lista os processos que seriam encerrados (modo simulação)
# false = executa o encerramento real dos processos
DRY_RUN=true

# Verifica se o primeiro argumento passado na chamada ($1) é "--executar"
if [ "$1" = "--executar" ]; then
    DRY_RUN=false
fi

# Define o usuário atual com fallback caso a variável $USER não esteja carregada
USUARIO_ALVO="${USER:-$(whoami)}"

# Lista de executáveis principais e auxiliares da Cadence
PROCESSOS=(
    "genus"
    "innovus"
    "xrun"
    "xmsim"
    "xmelab"
    "xmvhdl"
    "xmvlog"
    "simvision"
    "virtuoso"
    "tempus"
    "voltus"
    "conformal"
    "lec"
    "joules"
    "stratus"
)

echo "Verificando processos da Cadence para o usuário: $USUARIO_ALVO..."
ENCONTRADOS=0

for proc in "${PROCESSOS[@]}"; do
    # -u: filtra apenas processos do seu usuário
    # -x: exige correspondência EXATA com o nome do executável (evita falsos positivos)
    PIDS=$(pgrep -u "$USUARIO_ALVO" -x "$proc")
    
    # Verifica se a variável $PIDS não está vazia (-n)
    if [ -n "$PIDS" ]; then
        ENCONTRADOS=1
        echo "----------------------------------------"
        echo "Processo encontrado: $proc (PIDs: $PIDS)"
        
        # Exibe detalhes completos dos PIDs encontrados para inspeção
        ps -fp $PIDS
        
        if [ "$DRY_RUN" = true ]; then
            echo "[DRY-RUN] Nenhuma ação tomada. Mude DRY_RUN=false para encerrar."
        else
            echo "Solicitando encerramento gracioso (SIGTERM) para $proc..."
            kill -15 $PIDS 2>/dev/null
            
            # Aguarda 2 segundos para a ferramenta liberar licenças e arquivos .cdslck
            sleep 2
            
            # Verifica se algum PID ainda resistiu e aplica SIGKILL (-9) apenas neles
            RESTANTES=$(pgrep -u "$USUARIO_ALVO" -x "$proc")
            if [ -n "$RESTANTES" ]; then
                echo "Processo não respondeu. Forçando encerramento (SIGKILL): $RESTANTES"
                kill -9 $RESTANTES 2>/dev/null
            fi
        fi
    fi
done

if [ "$ENCONTRADOS" -eq 0 ]; then
    echo "Nenhum processo ativo da Cadence encontrado."
fi