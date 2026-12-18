#######################################################
#                                                     
#  Innovus Command Logging File                     
#  Created on Tue Dec 15 13:27:08 2026                
#                                                     
#######################################################

#@(#)CDS: Innovus v23.38-s051_1 (64bit) 07/15/2026 14:30 (Linux 3.10.0-693.el7.x86_64)
#@(#)CDS: NanoRoute 23.38-s051_1 NR260625-2214/23_18-UB (database version 18.20.687_1) {superthreading v2.20}
#@(#)CDS: AAE 23.18-s013 (64bit) 07/15/2026 (Linux 3.10.0-693.el7.x86_64)
#@(#)CDS: CTE 23.18-s035_1 () Jul 12 2026 19:58:30 ( )
#@(#)CDS: SYNTECH 23.18-s002_1 () Mar  8 2026 23:57:25 ( )
#@(#)CDS: CPE v23.18-s050
#@(#)CDS: IQuantus/TQuantus 23.1.1-s583 (64bit) Mon Nov 24 21:09:39 PST 2025 (Linux 3.10.0-693.el7.x86_64)

#@ source /home/CI_INO-03/Documents/Github/CI-Inovador---Sistemas-Digitais/5_projeto-fisico/aula_2026-12-09/lab10_pt2/multiplierFSM/backend/layout/scripts/power_analysis.tcl
#@ Begin verbose source (pre): source /home/CI_INO-03/Documents/Github/CI-Inovador---Sistemas-Digitais/5_projeto-fisico/aula_2026-12-09/lab10_pt2/multiplierFSM/backend/layout/scripts/power_analysis.tcl
set FRONTEND_DIR [expr {[info exists ::env(FRONTEND_DIR)] ? $::env(FRONTEND_DIR) : "../../../frontend"}] 
set DESIGNS      [expr {[info exists ::env(DESIGNS)]      ? $::env(DESIGNS)      : "multiplierFSM"}]
set FREQ_MODE    [expr {[info exists ::env(FREQ_MODE)]    ? $::env(FREQ_MODE)    : "10MHz"}]
set period_clk   [expr {[info exists ::env(period_clk)]   ? $::env(period_clk)   : "100.0"}]
read_db 06_drc.enc
set vcd_file "${FRONTEND_DIR}/${DESIGNS}_layout_5kns.vcd"
if {[file exists $vcd_file]} {
if {$DESIGNS eq "somador"} {...
} else {
set vcd_scope "${DESIGNS}_tb/DUV"
}
file mkdir "../reports"
read_activity_file -format VCD -scope $vcd_scope $vcd_file -reset
report_power -power_unit uW -view analysis_normal_fast_min  > "../reports/layout_power_${DESIGNS}_${FREQ_MODE}_clk${period_clk}ns_fast.rpt"
report_power -power_unit uW -view analysis_normal_slow_max  > "../reports/layout_power_${DESIGNS}_${FREQ_MODE}_clk${period_clk}ns_slow.rpt"
puts "SUCESSO: Relatorios de potencia gerados em backend/layout/reports/."
}
exit
