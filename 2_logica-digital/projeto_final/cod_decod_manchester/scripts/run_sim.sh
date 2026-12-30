LOCAL_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
PROJECT_DIR="$(cd "${LOCAL_DIR}/.." && pwd)"

SOURCE_DIR="${PROJECT_DIR}/sources"
TEST_DIR="${PROJECT_DIR}/tests"
SCRIPT_DIR="${PROJECT_DIR}/scripts"
LOG_DIR="${PROJECT_DIR}/logs"
WORK_DIR="${PROJECT_DIR}/work"

HDL_NAME="milstd_1553_topo"
FILE_LIST="${HDL_NAME}_files"

mkdir -p $WORK_DIR
cd $WORK_DIR

xrun -64bit -clean -sv \
     -top tb \
     "${TEST_DIR}/tb.sv" \
     -f "${SCRIPT_DIR}/${FILE_LIST}.f" \
     -gui -access +rw \
     -timescale 1ns/1ps \
     -l "${LOG_DIR}/sim_rtl_${HDL_NAME}.log"

cd $PROJECT_DIR
