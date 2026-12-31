// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_cod_decod_manchester__Syms.h"


VL_ATTR_COLD void Vtb_cod_decod_manchester___024root__trace_init_sub__TOP__0(Vtb_cod_decod_manchester___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->pushPrefix("tb_cod_decod_manchester", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+61,0,"W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+61,0,"BASE_FREQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+62,0,"BIT_FREQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+63,0,"N",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declDouble(c+64,0,"PERIODO",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declBus(c+63,0,"CICLOS_CHIP",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+66,0,"W_VEC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+55,0,"clk_tb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+9,0,"reset_tb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+10,0,"bits_tx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+11,0,"sync_t_tx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+12,0,"gatilho_tx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+19,0,"TX_line",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+20,0,"TX_n_line",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+21,0,"sync_tx_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+56,0,"erro_ativo",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+57,0,"RX_line",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+58,0,"RX_n_line",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+26,0,"dado_valido_rx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+27,0,"dado_rx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+28,0,"sync_rx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+29,0,"paridade_ok_rx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("vetor_teste", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+1+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 17,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+13,0,"pass_count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+14,0,"fail_count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("u_cod", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+67,0,"W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+67,0,"BASE_FREQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+68,0,"BIT_FREQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+55,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+9,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+10,0,"bits",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+11,0,"sync_t",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+12,0,"gatilho",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+19,0,"TX",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+20,0,"TX_n",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+21,0,"sync",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+30,0,"counter_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+22,0,"counter_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+31,0,"trig_2MHz",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+15,0,"sync_codificado",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+23,0,"bits_codificados",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+16,0,"paridade_impar",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+17,0,"p_codificado",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+24,0,"bit_lido",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+32,0,"state_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+25,0,"state_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->pushPrefix("bit2manch", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+67,0,"W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+10,0,"bits_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+23,0,"manch_bits_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+69,0,"id",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("trig2M", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declDouble(c+70,0,"BASE_FREQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+72,0,"NEW_FREQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declBus(c+74,0,"INIT_COUNT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+55,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+59,0,"reset_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+31,0,"trig_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+63,0,"MAX_COUNT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+75,0,"W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+33,0,"counter_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+34,0,"counter_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+31,0,"clk_trig",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("u_dec", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+67,0,"W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+67,0,"BASE_FREQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+68,0,"BIT_FREQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+55,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+9,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+57,0,"RX",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+58,0,"RX_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+26,0,"dado_valido",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+27,0,"dado",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+28,0,"sync",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+29,0,"paridade_ok",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+76,0,"HALF_CHIP",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+35,0,"inicia_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+36,0,"inicia_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+37,0,"RX_sync",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+38,0,"RX_n_sync",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+39,0,"dado_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+40,0,"counter_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+41,0,"counter_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+42,0,"trig_2MHz",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+43,0,"sync_codificado_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+44,0,"sync_codificado_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+45,0,"dado_codificado_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+46,0,"dado_codificado_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+47,0,"p_codificado_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+48,0,"p_codificado_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+49,0,"nivel_lido",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+50,0,"p_detectado",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+51,0,"state_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+52,0,"state_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->pushPrefix("manch2bit", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+67,0,"W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+45,0,"manch_pairs_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+39,0,"bits_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+69,0,"id",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("trig2M", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declDouble(c+70,0,"BASE_FREQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+72,0,"NEW_FREQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declBus(c+76,0,"INIT_COUNT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+55,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+60,0,"reset_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+42,0,"trig_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+63,0,"MAX_COUNT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+75,0,"W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+53,0,"counter_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+54,0,"counter_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+42,0,"clk_trig",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+18,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_cod_decod_manchester___024root__trace_init_top(Vtb_cod_decod_manchester___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root__trace_init_top\n"); );
    // Body
    Vtb_cod_decod_manchester___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vtb_cod_decod_manchester___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtb_cod_decod_manchester___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_cod_decod_manchester___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_cod_decod_manchester___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vtb_cod_decod_manchester___024root__trace_register(Vtb_cod_decod_manchester___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root__trace_register\n"); );
    // Body
    tracep->addConstCb(&Vtb_cod_decod_manchester___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vtb_cod_decod_manchester___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vtb_cod_decod_manchester___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vtb_cod_decod_manchester___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtb_cod_decod_manchester___024root__trace_const_0_sub_0(Vtb_cod_decod_manchester___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_cod_decod_manchester___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root__trace_const_0\n"); );
    // Init
    Vtb_cod_decod_manchester___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_cod_decod_manchester___024root*>(voidSelf);
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_cod_decod_manchester___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_cod_decod_manchester___024root__trace_const_0_sub_0(Vtb_cod_decod_manchester___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root__trace_const_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+61,(0x10U),32);
    bufp->fullIData(oldp+62,(1U),32);
    bufp->fullIData(oldp+63,(8U),32);
    bufp->fullDouble(oldp+64,(6.25000000000000000e+01));
    bufp->fullIData(oldp+66,(0x12U),32);
    bufp->fullIData(oldp+67,(0x10U),32);
    bufp->fullIData(oldp+68,(1U),32);
    bufp->fullIData(oldp+69,(0x10U),32);
    bufp->fullDouble(oldp+70,(16.0));
    bufp->fullDouble(oldp+72,(2.0));
    bufp->fullIData(oldp+74,(0U),32);
    bufp->fullIData(oldp+75,(3U),32);
    bufp->fullIData(oldp+76,(4U),32);
}

VL_ATTR_COLD void Vtb_cod_decod_manchester___024root__trace_full_0_sub_0(Vtb_cod_decod_manchester___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_cod_decod_manchester___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root__trace_full_0\n"); );
    // Init
    Vtb_cod_decod_manchester___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_cod_decod_manchester___024root*>(voidSelf);
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_cod_decod_manchester___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_cod_decod_manchester___024root__trace_full_0_sub_0(Vtb_cod_decod_manchester___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root__trace_full_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+1,(vlSelf->tb_cod_decod_manchester__DOT__vetor_teste[0]),18);
    bufp->fullIData(oldp+2,(vlSelf->tb_cod_decod_manchester__DOT__vetor_teste[1]),18);
    bufp->fullIData(oldp+3,(vlSelf->tb_cod_decod_manchester__DOT__vetor_teste[2]),18);
    bufp->fullIData(oldp+4,(vlSelf->tb_cod_decod_manchester__DOT__vetor_teste[3]),18);
    bufp->fullIData(oldp+5,(vlSelf->tb_cod_decod_manchester__DOT__vetor_teste[4]),18);
    bufp->fullIData(oldp+6,(vlSelf->tb_cod_decod_manchester__DOT__vetor_teste[5]),18);
    bufp->fullIData(oldp+7,(vlSelf->tb_cod_decod_manchester__DOT__vetor_teste[6]),18);
    bufp->fullIData(oldp+8,(vlSelf->tb_cod_decod_manchester__DOT__vetor_teste[7]),18);
    bufp->fullBit(oldp+9,(vlSelf->tb_cod_decod_manchester__DOT__reset_tb));
    bufp->fullSData(oldp+10,(vlSelf->tb_cod_decod_manchester__DOT__bits_tx),16);
    bufp->fullBit(oldp+11,(vlSelf->tb_cod_decod_manchester__DOT__sync_t_tx));
    bufp->fullBit(oldp+12,(vlSelf->tb_cod_decod_manchester__DOT__gatilho_tx));
    bufp->fullIData(oldp+13,(vlSelf->tb_cod_decod_manchester__DOT__pass_count),32);
    bufp->fullIData(oldp+14,(vlSelf->tb_cod_decod_manchester__DOT__fail_count),32);
    bufp->fullCData(oldp+15,(((IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_t_tx)
                               ? 0x38U : 7U)),6);
    bufp->fullBit(oldp+16,((1U & (~ VL_REDXOR_16(vlSelf->tb_cod_decod_manchester__DOT__bits_tx)))));
    bufp->fullCData(oldp+17,(((1U & VL_REDXOR_16(vlSelf->tb_cod_decod_manchester__DOT__bits_tx))
                               ? 1U : 2U)),2);
    bufp->fullIData(oldp+18,(vlSelf->tb_cod_decod_manchester__DOT__unnamedblk2__DOT__i),32);
    bufp->fullBit(oldp+19,(vlSelf->tb_cod_decod_manchester__DOT__TX_line));
    bufp->fullBit(oldp+20,(vlSelf->tb_cod_decod_manchester__DOT__TX_n_line));
    bufp->fullBit(oldp+21,(vlSelf->tb_cod_decod_manchester__DOT__sync_tx_out));
    bufp->fullCData(oldp+22,(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__counter_d),5);
    bufp->fullIData(oldp+23,(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bits_codificados),32);
    bufp->fullBit(oldp+24,(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bit_lido));
    bufp->fullCData(oldp+25,(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__state_d),2);
    bufp->fullBit(oldp+26,(vlSelf->tb_cod_decod_manchester__DOT__dado_valido_rx));
    bufp->fullSData(oldp+27,(vlSelf->tb_cod_decod_manchester__DOT__dado_rx),16);
    bufp->fullBit(oldp+28,(vlSelf->tb_cod_decod_manchester__DOT__sync_rx));
    bufp->fullBit(oldp+29,(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx));
    bufp->fullCData(oldp+30,(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__counter_q),5);
    bufp->fullBit(oldp+31,(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__trig2M__DOT__clk_trig));
    bufp->fullCData(oldp+32,(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__state_q),2);
    bufp->fullCData(oldp+33,(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__trig2M__DOT__counter_q),3);
    bufp->fullCData(oldp+34,((7U & ((IData)(1U) + (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__trig2M__DOT__counter_q)))),3);
    bufp->fullBit(oldp+35,(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__inicia_q));
    bufp->fullBit(oldp+36,(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__inicia_d));
    bufp->fullCData(oldp+37,(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__RX_sync),2);
    bufp->fullCData(oldp+38,(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__RX_n_sync),2);
    bufp->fullSData(oldp+39,(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_d),16);
    bufp->fullCData(oldp+40,(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__counter_q),5);
    bufp->fullCData(oldp+41,(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__counter_d),5);
    bufp->fullBit(oldp+42,(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__trig2M__DOT__clk_trig));
    bufp->fullCData(oldp+43,(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__sync_codificado_q),6);
    bufp->fullCData(oldp+44,(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__sync_codificado_d),6);
    bufp->fullIData(oldp+45,(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_q),32);
    bufp->fullIData(oldp+46,(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_d),32);
    bufp->fullCData(oldp+47,(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__p_codificado_q),2);
    bufp->fullCData(oldp+48,(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__p_codificado_d),2);
    bufp->fullBit(oldp+49,(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__nivel_lido));
    bufp->fullBit(oldp+50,((1U & (~ VL_REDXOR_16(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_d)))));
    bufp->fullCData(oldp+51,(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__state_q),2);
    bufp->fullCData(oldp+52,(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__state_d),2);
    bufp->fullCData(oldp+53,(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__trig2M__DOT__counter_q),3);
    bufp->fullCData(oldp+54,((7U & ((IData)(1U) + (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__trig2M__DOT__counter_q)))),3);
    bufp->fullBit(oldp+55,(vlSelf->tb_cod_decod_manchester__DOT__clk_tb));
    bufp->fullBit(oldp+56,(vlSelf->tb_cod_decod_manchester__DOT__erro_ativo));
    bufp->fullBit(oldp+57,((1U & ((IData)(vlSelf->tb_cod_decod_manchester__DOT__erro_ativo)
                                   ? (~ (IData)(vlSelf->tb_cod_decod_manchester__DOT__TX_line))
                                   : (IData)(vlSelf->tb_cod_decod_manchester__DOT__TX_line)))));
    bufp->fullBit(oldp+58,((1U & ((IData)(vlSelf->tb_cod_decod_manchester__DOT__erro_ativo)
                                   ? (~ (IData)(vlSelf->tb_cod_decod_manchester__DOT__TX_n_line))
                                   : (IData)(vlSelf->tb_cod_decod_manchester__DOT__TX_n_line)))));
    bufp->fullBit(oldp+59,(((IData)(vlSelf->tb_cod_decod_manchester__DOT__reset_tb) 
                            | (0U == (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__state_q)))));
    bufp->fullBit(oldp+60,(((IData)(vlSelf->tb_cod_decod_manchester__DOT__reset_tb) 
                            | (0U == (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__state_q)))));
}
