# Utilizando os processos de escrever e ler em arquivos, criar um script que escreva em um arquivo 
# a linha contendo os nomes abaixo, e depois leia essa linha do arquivo e ordene de forma crescente
# adicionando cada elemento em uma nova lista. 
# 
# Linha que deve ser inserida ao arquivo: 
# Arquitetura FPGA ASIC Inovador Circuito Integrado VLSI Microelectronics CMOS System-Verilog

set nome_arquivo "arquivo_teste"
set linha_teste "Arquitetura FPGA ASIC Inovador Circuito Integrado VLSI Microelectronics CMOS System-Verilog"

puts "\nLinha Original:"
puts $linha_teste

puts "\nCriando novo arquivo..."
set fp [open "$nome_arquivo.txt" w]
puts "\nArquivo \"$nome_arquivo\" criado!"

puts "\nEscrevendo linha..."
puts $fp $linha_teste
close $fp

puts "\n${nome_arquivo} atualizado com sucesso!"

puts "\nLendo arquivo \"$nome_arquivo\"..."
set fp [open "$nome_arquivo.txt" r]
set dados [string trim [read $fp]]
close $fp

puts "\nLinha lida: \n$dados"

set dados_sorted [lsort -dictionary $dados]

puts "\nLinha ordenada alfabeticamente: \n$dados_sorted"
puts ""