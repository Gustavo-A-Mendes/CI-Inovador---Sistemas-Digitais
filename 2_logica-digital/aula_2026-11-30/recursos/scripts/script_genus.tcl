read_libs ../libraries/fast_vdd1v0_basicCells_hvt.lib
read_hdl -sv ../sources/handshake_assincrono.sv

elaborate
syn_generic
syn_map

report_timing > ../reports/report_timing.txt

write_hdl > ../sources/handshake_assincrono_mapped.v
write_sdf > ../sources/handshake_assincrono_mapped.sdf