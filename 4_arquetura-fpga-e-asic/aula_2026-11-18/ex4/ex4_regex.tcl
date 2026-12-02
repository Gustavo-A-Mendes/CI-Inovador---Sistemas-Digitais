# Criar um script para obter o número total e a lista de pinos de entrada e saída 
# de um arquivo Verilog Netlist. Para esse exemplo, pode ser utilizado o netlist
# fornecido pelo genus na Prática de laboratório 03.

set arquivo_netlist "counter_netlist.v"

if {![file exists $arquivo_netlist]} {
    puts "ERRO: O arquivo \"$arquivo_netlist\" não foi encontrado!"
    exit 1
}

set fp [open $arquivo_netlist r]
set dados_bruto [read $fp]
close $fp

puts "\nNetlist Lido!\n"

# 1. Remove comentários de bloco (/* ... */) e de linha (// ...) ANTES de juntar as linhas
regsub -all {/\*.*?\*/} $dados_bruto " " dados_sem_comentarios
regsub -all {//[^\n\r]*} $dados_sem_comentarios " " dados_sem_comentarios

# Limpa espaçamentos "especiais", subtituindo por espaço único " "
regsub -all {\s+} $dados_sem_comentarios " " dados_preprocessados

# Lista entradas e saídas:
set lista_inputs    {}
set lista_outputs   {}
set total_in    0
set total_out   0

# Procedimento auxiliar para expandir barramentos e extrair pinos
proc extrair_pinos {lista_matches} {
    set total_pinos 0
    set lista_final {}

    set vars {match_total barramento_inicial nomes}

    foreach $vars $lista_matches {
        set barramento_atual $barramento_inicial

        foreach pino [split $nomes ","] {
            set pino_limpo [string trim $pino]
            if {$pino_limpo eq ""} {
                continue
            }

            # Verifica se este pino específico redefiniu o barramento (ex: "[7:0] test_q")
            if {[regexp {^(\[\d+:\d+\])\s*(.+)$} $pino_limpo -> novo_barramento pino_nome]} {
                set barramento_atual $novo_barramento
                set pino_limpo [string trim $pino_nome]
            }

            # Expande o barramento bit a bit, caso exista
            if {$barramento_atual ne "" && [regexp {\[(\d+):(\d+)\]} $barramento_atual -> msb lsb]} {
                set largura [expr {abs($msb - $lsb) + 1}]
                incr total_pinos $largura
                lappend lista_final "${pino_limpo}\[${msb}:${lsb}\]"
            } else {
                incr total_pinos 1
                lappend lista_final $pino_limpo
            }
        }
    }

    return [list $total_pinos $lista_final]
}

# 2. Regex adaptado para corpo do módulo (termina em ;) E cabeçalho ANSI (termina em ) ou antes de outra direção)
# Para extrair os pinos de entradas e saídas, consideramos que eles devem conter:
#   - a palavra "input" iniciando a linha
#   - o tipo "wire" declarado (opcional)
#   - indicação de barramento (Ex. [7:0])
#   - mais de um pino declarado na mesma linha

# Para isso, utilizamos esses trechos:
#   - \minput\M\s*  -> encontrar a palavra exata "input" (\minput\M), com espaçamento ou não (\s*)
#   - (?:wire\s+)?  -> caso haja a palavra "wire" ( (...)? ), com um ou mais espaçamentos (\s+), ele ignora (?:)
#   - (\[[^\]\])?   -> caso haja, lê tudo que não seja um "]" (^\]) dentro dos colchetes (\[...\])
#   - ([^;]+;)      -> lê tudo que tiver até o ";" ([...]+), que não seja ";" ([^;])


# Tipos opcionais comuns em netlists: wire, reg, logic, signed
set tipos_opcionais {(?:(?:wire|reg|logic|signed)\s+)*}

set padrao_in  "\\minput\\M\\s+?${tipos_opcionais}(\\\[\\d+:\\d+\\\])?\\s*(.+?)(?=;|\\)|\\m(?:input|output|inout)\\M)"
set padrao_out "\\moutput\\M\\s+?${tipos_opcionais}(\\\[\\d+:\\d+\\\])?\\s*(.+?)(?=;|\\)|\\m(?:input|output|inout)\\M)"

set match_entradas [regexp -all -inline $padrao_in $dados_preprocessados]
set match_saidas   [regexp -all -inline $padrao_out $dados_preprocessados]

# puts "linhas com entradas: "
# set vars {match_total barramento nomes}
# foreach $vars $match_entradas {
#     puts "$match_total \n$barramento \n$nomes"
# }

# puts ""
# puts "linhas com saídas: "
# foreach $vars $match_saidas {
#     puts "$match_total \n$barramento \n$nomes"
# }
# puts ""

lassign [extrair_pinos $match_entradas] total_in    lista_inputs
lassign [extrair_pinos $match_saidas]   total_out   lista_outputs

set total_geral [expr {$total_in + $total_out}]

# Resultado:
puts "=========================================="
puts " RELATÓRIO DE PINOS DO NETLIST"
puts "=========================================="
puts "Total de pinos de ENTRADA ($total_in):"
puts "  $lista_inputs\n"

puts "Total de pinos de SAÍDA ($total_out):"
puts "  $lista_outputs\n"

puts "Número TOTAL de pinos (In + Out): $total_geral"
puts "=========================================="