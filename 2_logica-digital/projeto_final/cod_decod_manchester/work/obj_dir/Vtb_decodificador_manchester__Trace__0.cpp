// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_decodificador_manchester__Syms.h"


void Vtb_decodificador_manchester___024root__trace_chg_0_sub_0(Vtb_decodificador_manchester___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_decodificador_manchester___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_decodificador_manchester___024root__trace_chg_0\n"); );
    // Init
    Vtb_decodificador_manchester___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_decodificador_manchester___024root*>(voidSelf);
    Vtb_decodificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb_decodificador_manchester___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_decodificador_manchester___024root__trace_chg_0_sub_0(Vtb_decodificador_manchester___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_decodificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_decodificador_manchester___024root__trace_chg_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[1U])) {
        bufp->chgQData(oldp+0,(vlSelf->tb_decodificador_manchester__DOT__vetor_teste[0]),40);
        bufp->chgQData(oldp+2,(vlSelf->tb_decodificador_manchester__DOT__vetor_teste[1]),40);
        bufp->chgQData(oldp+4,(vlSelf->tb_decodificador_manchester__DOT__vetor_teste[2]),40);
        bufp->chgQData(oldp+6,(vlSelf->tb_decodificador_manchester__DOT__vetor_teste[3]),40);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[2U])) {
        bufp->chgBit(oldp+8,(vlSelf->tb_decodificador_manchester__DOT__dado_valido_tb));
        bufp->chgSData(oldp+9,(vlSelf->tb_decodificador_manchester__DOT__dado_tb),16);
        bufp->chgBit(oldp+10,(vlSelf->tb_decodificador_manchester__DOT__sync_tb));
        bufp->chgBit(oldp+11,(vlSelf->tb_decodificador_manchester__DOT__paridade_ok_tb));
        bufp->chgBit(oldp+12,(vlSelf->tb_decodificador_manchester__DOT__dut__DOT__inicia_q));
        bufp->chgBit(oldp+13,(vlSelf->tb_decodificador_manchester__DOT__dut__DOT__inicia_d));
        bufp->chgCData(oldp+14,(vlSelf->tb_decodificador_manchester__DOT__dut__DOT__RX_sync),2);
        bufp->chgCData(oldp+15,(vlSelf->tb_decodificador_manchester__DOT__dut__DOT__RX_n_sync),2);
        bufp->chgSData(oldp+16,(vlSelf->tb_decodificador_manchester__DOT__dut__DOT__dado_d),16);
        bufp->chgCData(oldp+17,(vlSelf->tb_decodificador_manchester__DOT__dut__DOT__counter_q),5);
        bufp->chgCData(oldp+18,(vlSelf->tb_decodificador_manchester__DOT__dut__DOT__counter_d),5);
        bufp->chgBit(oldp+19,(vlSelf->tb_decodificador_manchester__DOT__dut__DOT__trig2M__DOT__clk_trig));
        bufp->chgCData(oldp+20,(vlSelf->tb_decodificador_manchester__DOT__dut__DOT__sync_codificado_q),6);
        bufp->chgCData(oldp+21,(vlSelf->tb_decodificador_manchester__DOT__dut__DOT__sync_codificado_d),6);
        bufp->chgIData(oldp+22,(vlSelf->tb_decodificador_manchester__DOT__dut__DOT__dado_codificado_q),32);
        bufp->chgIData(oldp+23,(vlSelf->tb_decodificador_manchester__DOT__dut__DOT__dado_codificado_d),32);
        bufp->chgCData(oldp+24,(vlSelf->tb_decodificador_manchester__DOT__dut__DOT__p_codificado_q),2);
        bufp->chgCData(oldp+25,(vlSelf->tb_decodificador_manchester__DOT__dut__DOT__p_codificado_d),2);
        bufp->chgBit(oldp+26,(vlSelf->tb_decodificador_manchester__DOT__dut__DOT__nivel_lido));
        bufp->chgBit(oldp+27,((1U & (~ VL_REDXOR_16(vlSelf->tb_decodificador_manchester__DOT__dut__DOT__dado_d)))));
        bufp->chgCData(oldp+28,(vlSelf->tb_decodificador_manchester__DOT__dut__DOT__state_q),2);
        bufp->chgCData(oldp+29,(vlSelf->tb_decodificador_manchester__DOT__dut__DOT__state_d),2);
        bufp->chgCData(oldp+30,(vlSelf->tb_decodificador_manchester__DOT__dut__DOT__trig2M__DOT__counter_q),3);
        bufp->chgCData(oldp+31,((7U & ((IData)(1U) 
                                       + (IData)(vlSelf->tb_decodificador_manchester__DOT__dut__DOT__trig2M__DOT__counter_q)))),3);
    }
    bufp->chgBit(oldp+32,(vlSelf->tb_decodificador_manchester__DOT__clk_tb));
    bufp->chgBit(oldp+33,(vlSelf->tb_decodificador_manchester__DOT__reset_tb));
    bufp->chgBit(oldp+34,(vlSelf->tb_decodificador_manchester__DOT__RX_tb));
    bufp->chgBit(oldp+35,(vlSelf->tb_decodificador_manchester__DOT__RX_n_tb));
    bufp->chgBit(oldp+36,(((IData)(vlSelf->tb_decodificador_manchester__DOT__reset_tb) 
                           | (0U == (IData)(vlSelf->tb_decodificador_manchester__DOT__dut__DOT__state_q)))));
    bufp->chgIData(oldp+37,(vlSelf->tb_decodificador_manchester__DOT__unnamedblk2__DOT__i),32);
}

void Vtb_decodificador_manchester___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_decodificador_manchester___024root__trace_cleanup\n"); );
    // Init
    Vtb_decodificador_manchester___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_decodificador_manchester___024root*>(voidSelf);
    Vtb_decodificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
}
