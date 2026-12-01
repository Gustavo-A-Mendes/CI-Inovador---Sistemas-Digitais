# Criar um script para obter o número total e a lista de pinos de entrada e saída 
# de um arquivo Verilog Netlist. Para esse exemplo, pode ser utilizado o netlist
# fornecido pelo genus na Prática de laboratório 03.

set arquivo_netlist "counter_netlist.v"

# Verifica se o arquivo existe:
if {![file exists $arquivo_netlist]} {
    puts "ERRO: O arquivo \"$arquivo_netlist\" não foi encontrado!"
    exit 1
}

set fp [open "counter_netlist.v" r]
set dados_bruto [read $fp]
close $fp

puts "Netlist Lido!"
puts ""

set fp [open "teste.txt" w]
foreach linha $dados_bruto {
    puts $fp $linha
}
# Ler cada linha e só manter as linhas com input ou output
# Lista entradas e saídas:
set lista_inputs {}
set lista_outputs {}








# # Limpa espaçamentos "especiais", subtituindo por espaço único " "
# regsub -all {\s+} $dados_bruto " " dados_preprocessados

# # Lista entradas e saídas:
# set lista_inputs {}
# set lista_outputs {}

# # Para extrair os pinos de entradas e saídas, consideramos que eles devem conter:
# #   - a palavra "input" iniciando a linha
# #   - o tipo "wire" declarado (opcional)
# #   - indicação de barramento (Ex. [7:0])
# #   - mais de um pino declarado na mesma linha

# # Para isso, utilizamos esses trechos:
# #   - \minput\M\s*  -> encontrar a palavra exata "input" (\minput\M), com espaçamento ou não (\s*)
# #   - (?:wire\s+)?  -> caso haja a palavra "wire" ( (...)? ), com um ou mais espaçamentos (\s+), ele ignora (?:)
# #   - (\[[^\]\])?   -> caso haja, lê tudo que não seja um "]" (^\]) dentro dos colchetes (\[...\])
# #   - ([^;]+;)      -> lê tudo que tiver até o ";" ([...]+), que não seja ";" ([^;])

# # retorna todas as linhas encontradas, com valores separados em: {match_total} {barramento} {nomes}
# set match_entradas  [regexp -all -inline {\minput\M\s*(?:wire\s+)?(\[[^\]]+\])?\s*([^;]+);} $dados_preprocessados]
# set match_saidas    [regexp -all -inline {\moutput\M\s*(?:wire\s+)?(\[[^\]]+\])?\s*([^;]+);} $dados_preprocessados]

# puts "linhas com entradas: "

# foreach {match_total barramento nomes} $match_entradas {
#     puts "$match_total"
# }
# puts ""
# puts "linhas com saídas: "
# foreach {match_total barramento nomes} $match_saidas {
#     puts "$match_total"
# }
# puts ""

# # captura as entradas/saídas, de todas as linhas encontradas e adiciona na lista:
# foreach {match_total barramento nomes} $match_entradas {
#     # Separa os múltiplos pinos declarados separados por vírgula, caso haja:
#     foreach pino [split $nomes ","] {
#         set pino_limpo [string trim $pino]
#         if {$pino_limpo ne ""} {
#             # Se tiver barramento, anexo junto ao nomes:
#             if {$barramento ne ""} {
#                 lappend lista_inputs "${pino_limpo}${barramento}"
#             } else {
#                 lappend lista_inputs ${pino_limpo}
#             }
#         }
#     }
# }

# foreach {match_total barramento nomes} $match_saidas {
#     foreach pino [split $nomes ","] {
#         set pino_limpo [string trim $pino]
#         if {$pino_limpo ne ""} {
#             if {$barramento ne ""} {
#                 lappend lista_outputs "${pino_limpo}${barramento}"
#             } else {
#                 lappend lista_outputs "${pino_limpo}"
#             }
#         }
#     }
# }

# # Resultado:
# set total_in  [llength $lista_inputs]
# set total_out [llength $lista_outputs]
# set total_geral [expr {$total_in + $total_out}]

# puts "=========================================="
# puts " RELATÓRIO DE PINOS DO NETLIST"
# puts "=========================================="
# puts "Total de pinos de ENTRADA ($total_in):"
# puts "  $lista_inputs\n"

# puts "Total de pinos de SAÍDA ($total_out):"
# puts "  $lista_outputs\n"

# puts "Número TOTAL de pinos (In + Out): $total_geral"
# puts "=========================================="