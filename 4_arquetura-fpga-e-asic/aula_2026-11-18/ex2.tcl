# Criar um proc (”função”) que seja capaz de encontrar o número de elementos de uma
# lista sem utilizar o comando llength. O retorno desse proc deve ser o tamanho da lista.

proc arr_length {lista} {
    set len 0
    foreach el $lista {
        # puts $el
        incr len
    }
    return $len
}

puts "Lista de teste:"

set lista_test {A B C D {E F G} H}
puts $lista_test

set len [arr_length $lista_test]
puts "A lista tem $len elementos"