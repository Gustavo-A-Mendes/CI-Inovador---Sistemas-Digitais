# Verifica argumento (ou usa counter_netlist.v como padrão)
set arquivo "counter_netlist.v"


# 1. Lê linha a linha removendo comentários de linha (//)
set fp [open $arquivo r]
set linhas_limpas {}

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

# Junta tudo em uma string e converte tabs em espaços
set texto [string map {"\t" " "} [join $linhas_limpas " "]]

# 2. Remove comentários de bloco (/* ... */) sem regex
while {[set ini [string first "/*" $texto]] != -1} {
    set fim [string first "*/" $texto [expr {$ini + 2}]]
    if {$fim == -1} {
        # Comentário aberto até o fim do arquivo
        set texto [string range $texto 0 [expr {$ini - 1}]]
        break
    }
    set texto [string replace $texto $ini [expr {$fim + 1}] " "]
}

# Procedimento auxiliar: extrai largura e barramento formatado de um token (ex: "[7:0]a" -> {8 "[7:0]" "a"})
proc analisar_barramento {token} {
    set abre  [string first "\[" $token]
    set fecha [string first "\]" $token]
    if {$abre != -1 && $fecha != -1 && $fecha > $abre} {
        set bus   [string range $token $abre $fecha]
        set faixa [string range $token [expr {$abre + 1}] [expr {$fecha - 1}]]
        set resto [string trim [string range $token [expr {$fecha + 1}] end]]
        set partes [split $faixa ":"]
        if {[llength $partes] == 2} {
            set msb [string trim [lindex $partes 0]]
            set lsb [string trim [lindex $partes 1]]
            set largura [expr {abs($msb - $lsb) + 1}]
            return [list $largura $bus $resto]
        }
    }
    return [list 1 "" $token]
}

# Procedimento unificado: processa itens separados por vírgula (serve para cabeçalho ANSI e corpo do módulo)
proc processar_itens {texto_itens direcao_inicial} {
    set in_total  0
    set out_total 0
    set in_lista  {}
    set out_lista {}

    set direcao_atual    $direcao_inicial
    set barramento_atual ""
    set largura_atual    1
    set tipos_ignorados  {wire reg logic signed}

    foreach item [split $texto_itens ","] {
        set item [string trim $item]
        if {$item eq ""} continue

        set nome_pino ""

        foreach tk [split $item " "] {
            if {$tk eq ""} continue

            # Atualiza direção (útil no cabeçalho ANSI: "input a, output b")
            if {$tk eq "input" || $tk eq "output" || $tk eq "inout"} {
                set direcao_atual    $tk
                set barramento_atual ""
                set largura_atual    1
                continue
            }

            # Ignora modificadores opcionais
            if {$tk in $tipos_ignorados} continue

            # Verifica se o token contém barramento [msb:lsb]
            if {[string first "\[" $tk] != -1} {
                lassign [analisar_barramento $tk] largura_atual barramento_atual resto
                if {$resto ne ""} {
                    set nome_pino $resto
                }
            } else {
                set nome_pino $tk
            }
        }

        # Registra o pino se tiver nome e direção válida
        if {$nome_pino ne "" && ($direcao_atual eq "input" || $direcao_atual eq "output")} {
            set pino_fmt "${nome_pino}${barramento_atual}"
            if {$direcao_atual eq "input"} {
                incr in_total $largura_atual
                lappend in_lista $pino_fmt
            } else {
                incr out_total $largura_atual
                lappend out_lista $pino_fmt
            }
        }
    }

    return [list $in_total $in_lista $out_total $out_lista]
}

# 3. Quebra por ';' e analisa cada instrução do netlist
set total_in     0
set total_out    0
set lista_inputs {}
set lista_outputs {}

foreach inst [split $texto ";"] {
    set inst [string trim $inst]
    if {$inst eq ""} continue

    # Pega a primeira palavra (ignorando espaços extras)
    set primeira_palavra [lindex [split $inst " "] 0]
    set res {}

    if {$primeira_palavra eq "module"} {
        set abre_par  [string first "(" $inst]
        set fecha_par [string last ")" $inst]
        if {$abre_par != -1 && $fecha_par > $abre_par} {
            set dentro_par [string range $inst [expr {$abre_par + 1}] [expr {$fecha_par - 1}]]
            set res [processar_itens $dentro_par ""]
        }
    } elseif {$primeira_palavra eq "input" || $primeira_palavra eq "output"} {
        set resto_inst [string range $inst [string length $primeira_palavra] end]
        set res [processar_itens $resto_inst $primeira_palavra]
    }

    if {$res ne ""} {
        lassign $res in_t in_l out_t out_l
        incr total_in  $in_t
        incr total_out $out_t
        if {[llength $in_l] > 0}  { lappend lista_inputs  {*}$in_l }
        if {[llength $out_l] > 0} { lappend lista_outputs {*}$out_l }
    }
}

set total_geral [expr {$total_in + $total_out}]

# 4. Relatório Final
puts "=========================================="
puts " RELATÓRIO DE PINOS DO NETLIST (SEM REGEX)"
puts "=========================================="
puts "Total de pinos de ENTRADA ($total_in):"
puts "  $lista_inputs\n"

puts "Total de pinos de SAÍDA ($total_out):"
puts "  $lista_outputs\n"

puts "Número TOTAL de pinos (In + Out): $total_geral"
puts "=========================================="