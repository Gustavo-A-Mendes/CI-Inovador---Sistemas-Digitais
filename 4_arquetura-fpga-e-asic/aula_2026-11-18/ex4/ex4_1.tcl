# Verifica se o arquivo foi passado como argumento
if {$argc < 1} {
    puts "Uso: tclsh conta_portas.tcl <arquivo_netlist.v>"
    exit 1
}

set arquivo [lindex $argv 0]
set fp [open $arquivo r]
set linhas_limpas {}

# 1. Lê linha a linha removendo comentários de linha (//)
while {[gets $fp linha] >= 0} {
    set idx_coment [string first "//" $linha]
    if {$idx_coment != -1} {
        set linha [string range $linha 0 [expr {$idx_coment - 1}]]
    }
    set linha [string trim $linha]
    if {$linha ne ""} {
        lappend linhas_limpas $linha
    }
}
close $fp

# Junta tudo em uma única string e quebra por ';' (fim de instrução em Verilog)
set texto_completo [join $linhas_limpas " "]
set instrucoes [split $texto_completo ";"]

set total_inputs 0
set total_outputs 0

# Procedimento auxiliar para calcular largura de barramento (ex: "[7:0]" -> 8)
proc calcular_largura {token} {
    set abre [string first "\[" $token]
    set fecha [string first "\]" $token]
    if {$abre != -1 && $fecha != -1} {
        set faixa [string range $token [expr {$abre + 1}] [expr {$fecha - 1}]]
        set partes [split $faixa ":"]
        if {[llength $partes] == 2} {
            set msb [string trim [lindex $partes 0]]
            set lsb [string trim [lindex $partes 1]]
            return [expr {abs($msb - $lsb) + 1}]
        }
    }
    return 1
}

# 2. Analisa cada instrução separada por ';'
foreach inst $instrucoes {
    set inst [string trim $inst]
    if {$inst eq ""} continue

    # Separa a instrução por espaços para pegar a primeira palavra
    set palavras [split $inst " "]
    set primeira_palavra [lindex $palavras 0]

    # Trata casos dentro do cabeçalho do módulo: "module top ( input a, output b )"
    if {$primeira_palavra eq "module"} {
        set abre_par [string first "(" $inst]
        if {$abre_par != -1} {
            set dentro_par [string range $inst [expr {$abre_par + 1}] end]
            set dentro_par [string trimright $dentro_par ")"]
            # Cada item separado por vírgula pode ser uma nova declaração ANSI
            set itens_header [split $dentro_par ","]
            set direcao_atual ""
            set largura_atual 1

            foreach item $itens_header {
                set item [string trim $item]
                set tokens [split $item " "]
                set t0 [lindex $tokens 0]

                if {$t0 eq "input" || $t0 eq "output"} {
                    set direcao_atual $t0
                    set largura_atual 1
                    foreach tk $tokens {
                        if {[string first "\[" $tk] != -1} {
                            set largura_atual [calcular_largura $tk]
                        }
                    }
                    if {$direcao_atual eq "input"} {
                        incr total_inputs $largura_atual
                    } elseif {$direcao_atual eq "output"} {
                        incr total_outputs $largura_atual
                    }
                } elseif {$direcao_atual ne ""} {
                    # Continuação de portas separadas por vírgula (ex: input a, b, c)
                    if {$direcao_atual eq "input"} {
                        incr total_inputs $largura_atual
                    } elseif {$direcao_atual eq "output"} {
                        incr total_outputs $largura_atual
                    }
                }
            }
        }
        continue
    }

    # Trata declarações tradicionais fora do parêntese (ex: "input [3:0] a, b;")
    if {$primeira_palavra eq "input" || $primeira_palavra eq "output"} {
        set largura 1
        set resto_sem_bus {}

        # Procura se há barramento na declaração e limpa a string
        foreach tk [lrange $palavras 1 end] {
            if {$tk eq "" || $tk eq "wire" || $tk eq "reg"} continue
            if {[string first "\[" $tk] != -1} {
                set largura [calcular_largura $tk]
                # Remove o trecho [msb:lsb] caso esteja colado no nome (ex: [7:0]data)
                set fecha [string first "\]" $tk]
                set resto_tk [string trim [string range $tk [expr {$fecha + 1}] end]]
                if {$resto_tk ne ""} {
                    lappend resto_sem_bus $resto_tk
                }
            } else {
                lappend resto_sem_bus $tk
            }
        }

        # Junta o que sobrou e separa por vírgula para contar quantas portas foram declaradas
        set lista_sinais [split [join $resto_sem_bus " "] ","]
        set qtd_sinais 0
        foreach sinal $lista_sinais {
            if {[string trim $sinal] ne ""} {
                incr qtd_sinais
            }
        }

        set total_bits [expr {$qtd_sinais * $largura}]
        if {$primeira_palavra eq "input"} {
            incr total_inputs $total_bits
        } else {
            incr total_outputs $total_bits
        }
    }
}

puts "Total de Inputs  (bits): $total_inputs"
puts "Total de Outputs (bits): $total_outputs"
