
# XM-Sim Command File
# TOOL:	xmsim	22.09-s001
#
#
# You can restore this configuration with:
#
#      xrun -sdf_cmd_file sdf.cmd -timescale 1ns/10ps -linedebug -top tb -access +rw fast_vdd1v0_basicCells_hvt.v tb.sv teste_passagem_dominios.sv -s -input restore.tcl
#

set tcl_prompt1 {puts -nonewline "xcelium> "}
set tcl_prompt2 {puts -nonewline "> "}
set vlog_format %h
set vhdl_format %v
set real_precision 6
set display_unit auto
set time_unit module
set heap_garbage_size -200
set heap_garbage_time 0
set assert_report_level note
set assert_stop_level error
set autoscope yes
set assert_1164_warnings yes
set pack_assert_off {}
set severity_pack_assert_off {note warning}
set assert_output_stop_level failed
set tcl_debug_level 0
set relax_path_name 1
set vhdl_vcdmap XX01ZX01X
set intovf_severity_level ERROR
set probe_screen_format 0
set rangecnst_severity_level ERROR
set textio_severity_level ERROR
set vital_timing_checks_on 1
set vlog_code_show_force 0
set assert_count_attempts 1
set tcl_all64 false
set tcl_runerror_exit false
set assert_report_incompletes 0
set show_force 1
set force_reset_by_reinvoke 0
set tcl_relaxed_literal 0
set probe_exclude_patterns {}
set probe_packed_limit 4k
set probe_unpacked_limit 16k
set assert_internal_msg no
set svseed 1
set assert_reporting_mode 0
set vcd_compact_mode 0
alias . run
alias quit exit
database -open -vcd -into test.vcd _test.vcd1 -timescale fs
database -open -shm -into waves.shm waves -default
database -open -vcd -into verilog.dump _verilog.dump1 -timescale fs
probe -create -database waves tb.U1.clk1 tb.U1.reset1 tb.U1.clk2 tb.U1.reset2 tb.U1.d_entrada tb.U1.d_saida tb.U1.novo_dado tb.U1.etapa_ff tb.U1.captura tb.U1.estavel tb.U1.estavel_ff1 tb.U1.estavel_ff2a tb.U1.estavel_ff2b tb.U1.estavel_ff2c tb.U1.pronto_ff1a tb.U1.pronto_ff1b
probe -create -database waves tb.U1.clk1 tb.U1.reset1 tb.U1.clk2 tb.U1.reset2 tb.U1.d_entrada tb.U1.d_saida tb.U1.novo_dado tb.U1.etapa_ff tb.U1.captura tb.U1.estavel tb.U1.estavel_ff1 tb.U1.estavel_ff2a tb.U1.estavel_ff2b tb.U1.estavel_ff2c tb.U1.pronto_ff1a tb.U1.pronto_ff1b
probe -create -database waves tb.U1.clk1 tb.U1.reset1 tb.U1.clk2 tb.U1.reset2 tb.U1.d_entrada tb.U1.d_saida tb.U1.novo_dado tb.U1.etapa_ff tb.U1.captura tb.U1.estavel tb.U1.estavel_ff1 tb.U1.estavel_ff2a tb.U1.estavel_ff2b tb.U1.estavel_ff2c tb.U1.pronto_ff1a tb.U1.pronto_ff1b
probe -create -database waves tb.U1.clk1 tb.U1.reset1 tb.U1.clk2 tb.U1.reset2 tb.U1.d_entrada tb.U1.d_saida tb.U1.novo_dado tb.U1.etapa_ff tb.U1.captura tb.U1.estavel tb.U1.estavel_ff1 tb.U1.estavel_ff2a tb.U1.estavel_ff2b tb.U1.estavel_ff2c tb.U1.pronto_ff1a tb.U1.pronto_ff1b
probe -create -database waves tb.U1.clk1 tb.U1.reset1 tb.U1.clk2 tb.U1.reset2 tb.U1.d_entrada tb.U1.d_saida tb.U1.novo_dado tb.U1.etapa_ff tb.U1.captura tb.U1.estavel tb.U1.estavel_ff1 tb.U1.estavel_ff2a tb.U1.estavel_ff2b tb.U1.estavel_ff2c tb.U1.pronto_ff1a tb.U1.pronto_ff1b
probe -create -database waves tb.U1.clk1 tb.U1.reset1 tb.U1.clk2 tb.U1.reset2 tb.U1.d_entrada tb.U1.d_saida tb.U1.novo_dado tb.U1.etapa_ff tb.U1.captura tb.U1.estavel tb.U1.estavel_ff1 tb.U1.estavel_ff2a tb.U1.estavel_ff2b tb.U1.estavel_ff2c tb.U1.pronto_ff1a tb.U1.pronto_ff1b
probe -create -database waves tb.U1.d_1
probe -create -database waves tb.U1.estavel_s

simvision -input restore.tcl.svcf
