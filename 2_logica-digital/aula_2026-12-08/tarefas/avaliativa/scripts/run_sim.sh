#!/usr/bin/env bash
set -e

# Ajuste os caminhos abaixo conforme a estrutura de pastas do seu projeto
SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
PROJECT_DIR="$(cd "${SCRIPT_DIR}/.." && pwd)"
SOURCE_DIR="${PROJECT_DIR}/sources"
TEST_DIR="${PROJECT_DIR}/tests"
WORK_DIR="${PROJECT_DIR}/work"

mkdir -p ${WORK_DIR}
cd ${WORK_DIR}

xrun \
    -clean \
    -64bit \
    -notimingchecks \
    -access +rwc \
    -timescale 1ns/1ps \
    -top tb_fsm_SPRAM256X8 \
    "${SOURCE_DIR}/SPRAM256X8.v" \
    "${SOURCE_DIR}/fsm_SPRAM256X8.sv" \
    "${TEST_DIR}/tb_fsm_SPRAM256X8.sv" \
    -gui

cd ${PROJECT_DIR}