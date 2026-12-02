
#gedit *.sv & 
echo  "================================================="

cd ../build
xrun -gui  -sdf_cmd_file sdf.cmd -timescale 1ns/10ps -linedebug -top tb -input ../scripts/restore.tcl -access +rw ../libraries/fast_*.v ../sources/*.sv ../tests/tb.sv

cd ../scripts
