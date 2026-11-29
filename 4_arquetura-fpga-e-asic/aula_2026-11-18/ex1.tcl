# Criar uma lista de números aleatórios, pelo menos 10 números, 
# e depois indexar os números em ordem crescente em uma nova lista. 
# No final, imprimir os valores contidos na lista de números aleatórios 
# e na lista indexada crescente.

puts -nonewline "Insira a quantidade de numeros aleatorios (Mínimo 10): "
flush stdout
set n [gets stdin]
if {$n < 10} {
    puts "Valor inserido menor que 10 (n = $n). Encerrando programa..."
    exit 1
}
    
puts "Criando lista de $n numeros aleatorios (de 0-100)..."
for {set i 0} {$i < $n} {incr i} {
    lappend lista [expr {int(100*rand())}]
}

puts ""
puts "Lista Criada!"
puts $lista

puts ""
puts "Criando nova lista, ordenando a lista anterior (ordem crescente)..."
set sorted_lista [lsort -integer $lista]

puts ""
puts "Lista Ordenada Criada!"
puts $sorted_lista