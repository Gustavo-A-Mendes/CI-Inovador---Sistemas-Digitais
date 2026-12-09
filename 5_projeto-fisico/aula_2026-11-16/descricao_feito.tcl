# Aqui, complementamos novamente o fluxo base de síntese lógica utilizado nos labs anteriores, 
# com a adição dos comandos de configuração apresentados no slide de constraints.

# O mesmo fluxo foi realizado duas vezes, uma para cada biblioteca.

# Os comandos adicionados foram o seguinte:

#skew/uncertainty
dc::set_clock_uncertainty 0.1 clk ;# (Configura a incerteza do clock para 100 ps ou 0,1 ns)
#latency
dc::set_clock_latency 0.15 clk ;# (Configura a latência para 150 ps ou 0,15 ns)
#source latency
dc::set_clock_latency -source 0.15 clk ;# (Configura a latência para 150 ps ou 0,15 ns)
#clock definition
dc::create_clock -period 10 -name clk [dc::get_ports clk] ;# (O clock clk tem um período de 10000 picosegundos ou 100 MHz)
#input delay
dc::set_input_delay 2.0 -clock clk [dc::all_inputs]
#output delay
dc::set_output_delay 1.0 -clock clk [dc::all_outputs]
#ideal net
dc:: set_ideal_net [dc::get_nets clk]
dc:: set_ideal_net [dc::get_nets rst]
#load
dc::set_load -pin_load 1.0 [dc::get_ports [all_outputs]]
#driver
dc::set_driving_cell -lib_cell [dc::get_ports[]]

# OBS.: A sintaxe “dc::” antes de algum comando no prompt do Genus significa que o comando,
#       usado no arquivo SDC, não é nativo desta ferramenta .

#       Os mesmos comandos, ao serem utilizados a partir de um arquivo SDC, não devem ser
#       precedidos por “dc::”