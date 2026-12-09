# ULA de 8 Bits — Desenvolvimento RTL, Síntese ASIC (Genus) e Verificação GLS

Projeto final da disciplina **Arquitetura ASIC e FPGA** (CI Inovador 2). Implementa uma Unidade Lógica e Aritmética (ULA) combinacional de 8 bits sem sinal em SystemVerilog, acompanhada de testbench auto-verificável (*self-checking*), scripts TCL de síntese lógica no **Cadence Genus** para duas tecnologias distintas (**45 nm** e **180 nm**), simulação em nível de portas (*Gate-Level Simulation* — GLS) no **Cadence Xcelium** e script auxiliar em Bash para automação completa do fluxo.

---

## 1. Especificação Funcional e Regra de Divisão por Zero

A ULA opera com operandos `A` e `B` de 8 bits sem sinal (*unsigned*), controle de modo `M` (`1` = lógico; `0` = aritmético), seleção `S[2:0]` e saída `F` de 8 bits, cobrindo todas as 16 operações especificadas. Em operações cujo resultado excede 8 bits (overflow ou underflow), são mantidos exclusivamente os 8 bits menos significativos.

### Tratamento da Divisão por Zero (`M = 0`, `S = 3'b011`)
Para evitar propagação de estados indefinidos (`X`) em simulação RTL e assegurar equivalência determinística entre o modelo RTL e os netlists sintetizados em nível de portas (GLS), adotou-se a política de **saturação em valor máximo**:
* Quando `B == 8'd0`, a operação `A / B` retorna **`8'hFF` (255 decimal)**.
* Quando `B != 8'd0`, a saída retorna o quociente inteiro de `A / B`.

Essa regra está implementada no módulo `ula` (`sources/ula.sv`) e espelhada no *Golden Reference Model* do testbench (`tests/tb_ula.sv`).

---

## 2. Estrutura de Pastas e Arquivos Principais

```text
.
├── libraries/
│   ├── 45nm/
│   │   ├── slow_vdd1v0_basicCells.lib      # Biblioteca Liberty (timing/potência/área) 45 nm
│   │   └── slow_vdd1v0_basicCells.v        # Modelos Verilog das células padrão 45 nm (GLS)
│   └── 180nm/
│       ├── osu018_stdcells.lib             # Biblioteca Liberty (timing/potência/área) 180 nm
│       └── osu018_stdcells.v               # Modelos Verilog das células padrão 180 nm (GLS)
├── scripts/
│   ├── run.sh                              # Script Bash orquestrador do fluxo completo
│   ├── script_45nm.tcl                     # Script TCL de síntese no Genus (45 nm - Common UI)
│   └── script_180nm.tcl                    # Script TCL de síntese no Genus (180 nm - Common UI)
├── sources/
│   └── ula.sv                              # Código-fonte RTL sintetizável da ULA de 8 bits
├── tests/
│   └── tb_ula.sv                           # Testbench auto-verificável (direcionado + aleatório)
└── README.md                               # Documentação e instruções de reprodução
```

> **Diretórios gerados automaticamente durante a execução:**
> * `build/`: diretório temporário onde o `run.sh` executa o Xcelium e o Genus (evita poluir a raiz).
> * `outputs/45nm/` e `outputs/180nm/`: netlists Verilog sintetizados (`ula_netlist_<tech>.v`) e arquivos SDF (`ula_atraso_<tech>.sdf`).
> * `reports/45nm/` e `reports/180nm/`: relatórios de área, potência, portas e timing gerados pelo Genus.
> * `logs/`: logs completos das simulações RTL, sínteses e simulações GLS.

---

## 3. Pré-requisitos e Configuração

* **Sistema Operacional:** `Rocky Linux 9.9 (Blue Onyx)` (com ferramentas Cadence no `PATH`).
* **Shell:** GNU Bash `5.1.8(1)-release (x86_64-redhat-linux-gnu)` (para execução do script auxiliar `scripts/run.sh`).
* **Ferramentas EDA Utilizadas:**

| Ferramenta | Função no Fluxo | Versão Utilizada |
| :--- | :--- | :--- |
| **Cadence Xcelium (`xrun`)** | Simulação RTL (SystemVerilog IEEE 1800) e GLS | `24.09-s001` |
| **Cadence Genus (`genus`)** | Síntese lógica ASIC (modo **Common UI**) | `23.18-s043_1` |

* **Bibliotecas Tecnológicas (incluídas em `libraries/`):**
  * **45 nm:** Cadence `gsclib045` — corner `slow` (`1.0 V`), arquivos `slow_vdd1v0_basicCells.lib` e `slow_vdd1v0_basicCells.v`.
  * **180 nm:** OSU Standard Cells (`osu018`) — nominal `1.8 V`, arquivos `osu018_stdcells.lib` e `osu018_stdcells.v`.

### Caminhos e Variáveis
Todos os scripts utilizam resolução automática de caminho relativo à raiz do projeto (`BASH_SOURCE[0]` no Bash e `info script` no Tcl), **não sendo necessário ajustar caminhos manualmente** caso a estrutura de pastas seja preservada. Caso deseje apontar para bibliotecas em outro diretório, ajuste `LIB_DIR` em `scripts/run.sh` e `LIB_PATH` em `scripts/script_45nm.tcl` e `scripts/script_180nm.tcl`.

Antes da primeira execução do script auxiliar, garanta permissão de execução:
```bash
chmod +x scripts/run.sh
```

---

## 4. Execução Automatizada (Fluxo Completo)

A partir da raiz do projeto, o script `scripts/run.sh` permite executar todo o fluxo de uma vez ou cada etapa separadamente:

```bash
# Exibe o menu de ajuda
./scripts/run.sh --help

# Executa o fluxo completo: Simulação RTL + Síntese e GLS (45 nm e 180 nm)
./scripts/run.sh --all

# Execuções parciais
./scripts/run.sh --rtl     # Apenas simulação RTL
./scripts/run.sh --045     # Apenas síntese + GLS em 45 nm
./scripts/run.sh --180     # Apenas síntese + GLS em 180 nm
```

---

## 5. Comandos Exatos por Etapa (Execução Manual)

Todos os comandos abaixo devem ser executados a partir da **raiz do projeto**.

### 5.1 Simulação RTL
Compila e executa o testbench contra o código RTL em SystemVerilog:
```bash
mkdir -p logs
xrun -clean -sv -timescale 1ns/1ps -top tb_ula sources/ula.sv tests/tb_ula.sv -l logs/sim_rtl.log
```

### 5.2 Síntese Lógica com Cadence Genus (TCL)

**Tecnologia 45 nm (Cadence `gsclib045`):**
```bash
genus -f scripts/script_45nm.tcl -log logs/genus_45nm.log
```

**Tecnologia 180 nm (OSU `osu018`):**
```bash
genus -f scripts/script_180nm.tcl -log logs/genus_180nm.log
```
#### Fluxo Interno dos Scripts TCL
Ambos os scripts (`script_45nm.tcl` e `script_180nm.tcl`) operam em modo **Common UI** e executam automaticamente as seguintes etapas:
1. **Validação e carregamento da biblioteca:** verifica a existência do arquivo `.lib` e o carrega via `set_db init_lib_search_path` e `set_db library`.
2. **Leitura e elaboração do RTL:** lê `sources/ula.sv` em modo SystemVerilog (`read_hdl -sv`), elabora o módulo de topo `ula` (`elaborate`) e valida referências pendentes (`check_design -unresolved`).
3. **Síntese em três estágios:** executa `syn_generic`, `syn_map` e `syn_opt` com esforço configurado em `high`.
4. **Geração de relatórios e artefatos:** emite relatórios de área (`report_area`), potência (`report_power`) e portas (`report_gates`), além de exportar o netlist Verilog (`write_hdl`) e o arquivo SDF (`write_sdf`).

Caso deseje reproduzir a síntese diretamente no prompt interativo do `genus`, os comandos exatos executados pelos scripts TCL são:

**Para 45 nm (`scripts/script_45nm.tcl`):**

```tcl
file mkdir outputs/45nm reports/45nm

# 1. Carregamento da biblioteca
set_db init_lib_search_path libraries/45nm
set_db library slow_vdd1v0_basicCells.lib

# 2. Leitura e elaboração do RTL
read_hdl -sv sources/ula.sv
elaborate ula
check_design -unresolved

# 3. Síntese lógica (Genérica -> Mapeamento -> Otimização)
set_db syn_generic_effort high
syn_generic
set_db syn_map_effort high
syn_map
set_db syn_opt_effort high
syn_opt

# 4. Relatórios de área, potência, portas e timing
report_area   > reports/45nm/report_area_45nm.rpt
report_power  > reports/45nm/report_power_45nm.rpt
report_gates  > reports/45nm/report_gates_45nm.rpt
report_timing > reports/45nm/report_timing_45nm.rpt

# 5. Exportação do Verilog Netlist e SDF
write_hdl > outputs/45nm/ula_netlist_45nm.v
write_sdf > outputs/45nm/ula_atraso_45nm.sdf

exit
```

**Para 180 nm (`scripts/script_180nm.tcl`):**

```tcl
file mkdir outputs/180nm reports/180nm

# 1. Carregamento da biblioteca
set_db init_lib_search_path libraries/180nm
set_db library osu018_stdcells.lib

# 2. Leitura e elaboração do RTL
read_hdl -sv sources/ula.sv
elaborate ula
check_design -unresolved

# 3. Síntese lógica (Genérica -> Mapeamento -> Otimização)
set_db syn_generic_effort high
syn_generic
set_db syn_map_effort high
syn_map
set_db syn_opt_effort high
syn_opt

# 4. Relatórios de área, potência, portas e timing
report_area   > reports/45nm/report_area_45nm.rpt
report_power  > reports/45nm/report_power_45nm.rpt
report_gates  > reports/45nm/report_gates_45nm.rpt
report_timing > reports/45nm/report_timing_45nm.rpt

# 5. Exportação do Verilog Netlist e SDF
write_hdl > outputs/180nm/ula_netlist_180nm.v
write_sdf > outputs/180nm/ula_atraso_180nm.sdf

exit
```

#### Localização dos Netlists e Consulta aos Relatórios
Após a síntese, os arquivos gerados ficam em:
* **Netlists Verilog:**
  * `outputs/45nm/ula_netlist_45nm.v`
  * `outputs/180nm/ula_netlist_180nm.v`
* **Relatórios de Área e Potência:**
  * `reports/45nm/report_area_45nm.rpt` e `reports/45nm/report_power_45nm.rpt`
  * `reports/180nm/report_area_180nm.rpt` e `reports/180nm/report_power_180nm.rpt`

Para consultar os relatórios diretamente no terminal:
```bash
# Relatórios 45 nm
cat reports/45nm/report_area_45nm.rpt reports/45nm/report_power_45nm.rpt

# Relatórios 180 nm
cat reports/180nm/report_area_180nm.rpt reports/180nm/report_power_180nm.rpt
```

### 5.3 Simulação em Nível de Portas (GLS)

**GLS — Tecnologia 45 nm:**
```bash
xrun -clean -sv -timescale 1ns/1ps -nospecify \
     -top tb_ula tests/tb_ula.sv outputs/45nm/ula_netlist_45nm.v \
     -v libraries/45nm/slow_vdd1v0_basicCells.v \
     -l logs/sim_gls_45nm.log
```

**GLS — Tecnologia 180 nm:**
```bash
xrun -clean -sv -timescale 1ns/1ps -nospecify \
     -top tb_ula tests/tb_ula.sv outputs/180nm/ula_netlist_180nm.v \
     -v libraries/180nm/osu018_stdcells.v \
     -l logs/sim_gls_180nm.log
```

#### Particularidades do Fluxo GLS
* Utiliza-se a flag `-nospecify` no `xrun` para realizar verificação funcional pura em nível de portas, ignorando blocos de *timing* internos das células padrão (dispensando anotação SDF para o circuito puramente combinacional).
* Utiliza-se `-v <biblioteca.v>` para que o simulador carregue exclusivamente as células padrão instanciadas no netlist.
* O testbench aguarda um intervalo de estabilização de `#50 ns` antes de amostrar `F` e utiliza comparação estrita (`!==`) para detectar tanto divergências lógicas quanto estados indefinidos (`X`/`Z`).

---

## 6. Como Identificar Testes Aprovados, Erros e Resultados Gerados

O testbench (`tests/tb_ula.sv`) executa **1621 casos de teste** (21 testes direcionados cobrindo as 16 operações, overflow, underflow e divisão por zero + 1600 vetores aleatórios distribuídos igualmente entre todas as 16 operações).

* **Testes aprovados e resumo final:** Ao fim de cada simulação (RTL ou GLS), é exibido o bloco de consolidação no terminal e salvo em `logs/sim_*.log`:
  ```text
  ========================================
            RESUMO DA SIMULACAO           
  ========================================
   Total de testes executados : 1621
   Total de erros encontrados : 0
   STATUS FINAL               : PASS
  ========================================
  ```
* **Identificação rápida via terminal:**
  ```bash
  grep -E "Total de|STATUS FINAL" logs/sim_rtl.log logs/sim_gls_45nm.log logs/sim_gls_180nm.log
  ```
* **Erros de simulação:** Qualquer divergência entre o valor obtido (`F`) e o esperado dispara imediatamente uma mensagem `$error` com o prefixo `[FAIL]`, informando operação, modo, operandos `A` e `B`, valor obtido e valor esperado, incrementando `error_count` e alterando o status final para `FAIL`.

* **Erros de síntese ou geração de netlist:** O script `run.sh` opera com `set -euo pipefail` e valida se o netlist existe e possui tamanho maior que zero antes de iniciar o GLS; em caso de falha, o processo é interrompido indicando o arquivo de log correspondente em `logs/`.
