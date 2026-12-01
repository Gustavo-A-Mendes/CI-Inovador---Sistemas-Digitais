echo  "================================================="
cd ../build

genus -f ../scripts/script_genus.tcl
exit

rm ../build/xcelium.d/ -Rf
xrun -gui -timescale 1ns/10ps -linedebug -top tb -access +rw ../libraries/fast_*.v ../sources/handshake_assincrono_mapped.v ../tests/tb_modified.sv 

cd ../scripts