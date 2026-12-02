# Verifica argumento (ou usa counter_netlist.v como padrão)
set arquivo "counter_netlist.v"

# 1. Lê arquivo:
set fp [open $arquivo r]
set dados_bruto [read $fp]
close $fp

puts "Netlist Lido!\n"

# 2. Remove comentários de bloco (/* ... */) e de linha (// ...) ANTES de juntar as linhas
regsub -all {/\*.*?\*/} $dados_bruto " " dados_sem_comentarios
regsub -all {//[^\n\r]*} $dados_sem_comentarios " " dados_sem_comentarios

# Limpa espaçamentos "especiais", subtituindo por espaço único " "
regsub -all {\s+} $dados_sem_comentarios " " dados_preprocessados

# Procedimento auxiliar: extrai largura e barramento formatado de um token (ex: "[7:0]a" -> {8 "[7:0]" "a"})
proc analisar_barramento {bus} {
    
    # extrair a informaçãos interna do barramento:
    if {[regexp {^\s*(\[\s*(\d+)\s*:\s*(\d+)\s*\])\s*(\S.*)?$} $bus -> faixa msb lsb nome]} {   
        set largura [expr {abs($msb - $lsb) + 1}]
        puts "largura: $largura"
        return [list $largura $faixa [string trim $nome]]
    }
    return [list 1 "" [string trim $bus]]
}

# Procedimento unificado: processa itens separados por vírgula (serve para cabeçalho ANSI e corpo do módulo)
proc processar_itens {texto_itens tipo_pino_inicial} {
    set in_total  0
    set out_total 0
    set in_lista  {}
    set out_lista {}

    set tipo_pino_atual  $tipo_pino_inicial
    set barramento_atual ""
    set largura_atual    1
    set tipos_ignorados  {wire reg logic signed}

    # Analisa cada item separadamente, inclusive se estiverem declarados na mesma linha, separados por vírgula:
    foreach item [split $texto_itens ","] {
        set item [string trim $item]
        if {$item eq ""} continue

        set nome_pino ""

        foreach tk [split $item " "] {
            if {$tk eq ""} continue

            puts $tk
            # Atualiza tipo do pino (útil no cabeçalho ANSI: "input a, output b")
            if {$tk eq "input" || $tk eq "output" || $tk eq "inout"} {
                set tipo_pino_atual     $tk
                set barramento_atual    ""
                set largura_atual       1
                continue
            }

            # Ignora modificadores opcionais
            if {$tk in $tipos_ignorados} {
                continue
            }

            # Verifica se o token contém barramento [msb:lsb]
            if {[string first "\[" $tk] != -1} {
                puts "entrei aq"
                lassign [analisar_barramento $tk] largura_atual barramento_atual nome
                puts "$largura_atual $barramento_atual $nome"
                if {$nome ne ""} {
                    set nome_pino $nome
                }
            } else {
                set nome_pino $tk
            }
        }

        # Registra o pino se tiver nome e direção válida
        if {$nome_pino ne "" && ($tipo_pino_atual eq "input" || $tipo_pino_atual eq "output")} {
            set pino_fmt "${nome_pino}${barramento_atual}"
            if {$tipo_pino_atual eq "input"} {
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

foreach inst [split $dados_preprocessados ";"] {
    set inst [string trim $inst]
    if {$inst eq ""} continue

    # Pega a primeira palavra (ignorando espaços extras)
    set primeira_palavra [lindex [split $inst " "] 0]
    set res {}

    # Cenário 1: os inputs/outputs estão declarados dentro dos parênteses do módulo:
    # Cenário 2: os inputs/outputs estão declarados fora dos parênteses do módulo, iniciando uma linha de instrução:
    if {$primeira_palavra eq "module"} {
        if {[regexp {\s*\((.*)\s*\)} $inst -> dentro_parenteses]} {
            set res [processar_itens $dentro_parenteses ""]
        }
    } elseif {$primeira_palavra eq "input" || $primeira_palavra eq "output"} {
        if {[regexp {\m(?:input|output)\M\s*(.*)} $inst -> pinos]} {
            set res [processar_itens $pinos $primeira_palavra]
        }
    }

    # Adiciona o resultado obtido na quantidade e na lista de cada tipo de pino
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
puts " RELATÓRIO DE PINOS DO NETLIST"
puts "=========================================="
puts "Total de pinos de ENTRADA ($total_in):"
puts "  $lista_inputs\n"

puts "Total de pinos de SAÍDA ($total_out):"
puts "  $lista_outputs\n"

puts "Número TOTAL de pinos (In + Out): $total_geral"
puts "=========================================="