# local onde o script está sendo rodado:
SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
PROJECT_DIR="$(cd "${SCRIPT_DIR}/.." && pwd)"

SOURCE_DIR="${PROJECT_DIR}/sources"
TEST_DIR="${PROJECT_DIR}/tests"
BUILD_DIR="${PROJECT_DIR}/build"

HDL_NAME="design_multiplexa_sram"
RTL_LIST=(
    "${SOURCE_DIR}/${HDL_NAME}.sv"
    "${SOURCE_DIR}/SPRAM256X8.sv"
)

cd ${BUILD_DIR}

xrun -clean -timescale 1ns/1ps \
            -top "tb_${HDL_NAME}" \
            "${RTL_LIST[@]}" \
            "${TEST_DIR}/tb_${HDL_NAME}.sv"             

cd ${SCRIPT_DIR}