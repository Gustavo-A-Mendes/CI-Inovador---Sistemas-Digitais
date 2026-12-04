#skew/uncertainty
set_clock_uncertainty 0.1 clk ;# (Configura a incerteza do clock para 100 ps ou 0,1 ns)
#latency
set_clock_latency 0.15 clk ;# (Configura a latência para 150 ps ou 0,15 ns)
#source latency
set_clock_latency -source 0.15 clk ;# (Configura a latência para 150 ps ou 0,15 ns)
#clock definition
create_clock -period 10 -name clk [get_ports clk] ;# (O clock clk tem um período de 10000 picosegundos ou 100 MHz)
#input delay
set_input_delay 2.0 -clock clk [all_inputs]
#output delay
set_output_delay 1.0 -clock clk [all_outputs]
#ideal net
 set_ideal_net [get_nets clk]
 set_ideal_net [get_nets rst]
#load
set_load -pin_load 1.0 [get_ports [all_outputs]]
#driver
set_driving_cell -lib_cell [get_ports[]]