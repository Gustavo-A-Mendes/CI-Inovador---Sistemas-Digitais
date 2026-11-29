set fp [open "counter_netlist.v" r] 
set dados_bruto [read $fp]
close $fp

puts $dados_bruto


regsub -all {\s+} $dados_bruto " " dados2
puts $dados2
puts ""

set matches [regexp -all -inline {\minput\M\s*(?:wire\s+)?(\[[^\]]+\])?\s*([^;]+);} $dados_bruto]
puts $matches

foreach {match_total barramento nomes} $matches {
    puts "match total: $match_total"
    puts "bus: $barramento"
    puts "nomes: $nomes"
    puts ""
    puts ""
}