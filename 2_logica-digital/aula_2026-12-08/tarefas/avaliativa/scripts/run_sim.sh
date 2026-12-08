#!/usr/bin/env bash
set -e

# Ajuste os caminhos abaixo conforme a estrutura de pastas do seu projeto
SRC_DIR="../sources"
TB_DIR="../tests"

cd ../build

xrun \
    -clean -64bit -sv -access +rwc -timescale 1ns/1ps \
    -top tb_fsm_SPRAM256X8 \
    "${SRC_DIR}/SPRAM256X8.sv" \
    "${SRC_DIR}/fsm_SPRAM256X8.sv" \
    "${TB_DIR}/tb_fsm_SPRAM256X8.sv" \
    -gui