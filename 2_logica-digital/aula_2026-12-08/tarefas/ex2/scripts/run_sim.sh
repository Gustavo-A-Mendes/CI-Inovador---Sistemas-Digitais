# local onde o script está sendo rodado:
SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
PROJECT_DIR="$(cd "${SCRIPT_DIR}/.." && pwd)"

LIB_DIR="${PROJECT_DIR}/libraries"
SOURCE_DIR="${PROJECT_DIR}/sources"
TEST_DIR="${PROJECT_DIR}/tests"
BUILD_DIR="${PROJECT_DIR}/build"

OUT_DIR="${PROJECT_DIR}/outputs"

HDL_NAME="SPRAM1024X16"
LIB_VER_NAME="fast_vdd1v0_basicCells_hvt"

RTL_LIST=(
    "${SOURCE_DIR}/${HDL_NAME}.sv"
    "${SOURCE_DIR}/SPRAM256X8.sv"
)

cd ${BUILD_DIR}

xrun -clean -coverage u -timescale 1ns/1ps \
            -top "tb_${HDL_NAME}" \
            "${RTL_LIST[@]}" \
            "${TEST_DIR}/tb_${HDL_NAME}_complete.sv"             

# cd ${SCRIPT_DIR}

genus -f "${SCRIPT_DIR}/genus_script.tcl"

# cd ${BUILD_DIR}

xrun -clean -coverage u -timescale 1ns/1ps \
            -top "tb_${HDL_NAME}" \
            "${RTL_LIST[@]}" "${OUT_DIR}/netlist_${HDL_NAME}.v" \
            "${LIB_DIR}/verilog/${LIB_VER_NAME}.v" \
            "${TEST_DIR}/tb_${HDL_NAME}_complete.sv"             

cd ${SCRIPT_DIR}