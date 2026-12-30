export LOCAL_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
export PROJECT_DIR="$(cd "${LOCAL_DIR}/.." && pwd)"

SOURCE_DIR="${PROJECT_DIR}/sources"
TEST_DIR="${PROJECT_DIR}/tests"
SCRIPT_DIR="${PROJECT_DIR}/scripts"
LIBRARY_DIR="${PROJECT_DIR}/libraries"
OUTPUT_DIR="${PROJECT_DIR}/outputs"
LOG_DIR="${PROJECT_DIR}/logs"
WORK_DIR="${PROJECT_DIR}/work"

LIB_NAME="fast_vdd1v2_basicCells"

export HDL_NAME="milstd_1553_topo"
export FILE_LIST="${HDL_NAME}_files"

mkdir -p $WORK_DIR
cd $WORK_DIR

genus -f "${SCRIPT_DIR}/script_genus.tcl" \
      -log "${LOG_DIR}/genus_${HDL_NAME}.log"

xrun -64bit -clean -sv \
     -top tb \
     "${TEST_DIR}/tb.sv" \
     "${LIBRARY_DIR}/${LIB_NAME}.v" \
     "${OUTPUT_DIR}/${HDL_NAME}_sintetizado.v" \
     -sdf_cmd_file "${OUTPUT_DIR}/${HDL_NAME}_sintetizado.sdf" \
     -gui -access +rw \
     -timescale 1ns/1ps \
     -l "${LOG_DIR}/sim_synth_${HDL_NAME}.log"

cd $PROJECT_DIR
