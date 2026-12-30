// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_codificador_manchester__Syms.h"


void Vtb_codificador_manchester___024root__trace_chg_0_sub_0(Vtb_codificador_manchester___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_codificador_manchester___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_codificador_manchester___024root__trace_chg_0\n"); );
    // Init
    Vtb_codificador_manchester___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_codificador_manchester___024root*>(voidSelf);
    Vtb_codificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb_codificador_manchester___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_codificador_manchester___024root__trace_chg_0_sub_0(Vtb_codificador_manchester___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_codificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_codificador_manchester___024root__trace_chg_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[1U])) {
        bufp->chgIData(oldp+0,(vlSelf->tb_codificador_manchester__DOT__vetor_teste[0]),17);
        bufp->chgIData(oldp+1,(vlSelf->tb_codificador_manchester__DOT__vetor_teste[1]),17);
        bufp->chgIData(oldp+2,(vlSelf->tb_codificador_manchester__DOT__vetor_teste[2]),17);
        bufp->chgIData(oldp+3,(vlSelf->tb_codificador_manchester__DOT__vetor_teste[3]),17);
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[1U] 
                     | vlSelf->__Vm_traceActivity[2U]))) {
        bufp->chgBit(oldp+4,(vlSelf->tb_codificador_manchester__DOT__reset_tb));
        bufp->chgSData(oldp+5,(vlSelf->tb_codificador_manchester__DOT__bits_tb),16);
        bufp->chgBit(oldp+6,(vlSelf->tb_codificador_manchester__DOT__sync_t_tb));
        bufp->chgBit(oldp+7,(vlSelf->tb_codificador_manchester__DOT__gatilho_tb));
        bufp->chgCData(oldp+8,(((IData)(vlSelf->tb_codificador_manchester__DOT__sync_t_tb)
                                 ? 0x38U : 7U)),6);
        bufp->chgIData(oldp+9,(vlSelf->tb_codificador_manchester__DOT__unnamedblk1__DOT__i),32);
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[3U] 
                     | vlSelf->__Vm_traceActivity[5U]))) {
        bufp->chgBit(oldp+10,(vlSelf->tb_codificador_manchester__DOT__TX_tb));
        bufp->chgBit(oldp+11,(vlSelf->tb_codificador_manchester__DOT__TX_n_tb));
        bufp->chgIData(oldp+12,(vlSelf->tb_codificador_manchester__DOT__dut__DOT__bits_codificados),32);
        bufp->chgBit(oldp+13,((1U & (~ VL_REDXOR_32(vlSelf->tb_codificador_manchester__DOT__dut__DOT__bits_codificados)))));
        bufp->chgBit(oldp+14,(vlSelf->tb_codificador_manchester__DOT__dut__DOT__bit_lido));
        bufp->chgCData(oldp+15,(vlSelf->tb_codificador_manchester__DOT__dut__DOT__state_d),2);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[4U])) {
        bufp->chgBit(oldp+16,(vlSelf->tb_codificador_manchester__DOT__sync_tb));
        bufp->chgCData(oldp+17,(vlSelf->tb_codificador_manchester__DOT__dut__DOT__counter_q),6);
        bufp->chgCData(oldp+18,(vlSelf->tb_codificador_manchester__DOT__dut__DOT__counter_d),6);
        bufp->chgBit(oldp+19,(vlSelf->tb_codificador_manchester__DOT__dut__DOT__trig2M__DOT__clk_trig));
        bufp->chgCData(oldp+20,(vlSelf->tb_codificador_manchester__DOT__dut__DOT__state_q),2);
        bufp->chgCData(oldp+21,(vlSelf->tb_codificador_manchester__DOT__dut__DOT__trig2M__DOT__counter_q),3);
        bufp->chgCData(oldp+22,((7U & ((IData)(1U) 
                                       + (IData)(vlSelf->tb_codificador_manchester__DOT__dut__DOT__trig2M__DOT__counter_q)))),3);
    }
    bufp->chgBit(oldp+23,(vlSelf->tb_codificador_manchester__DOT__clk_tb));
    bufp->chgBit(oldp+24,(((IData)(vlSelf->tb_codificador_manchester__DOT__reset_tb) 
                           | (0U == (IData)(vlSelf->tb_codificador_manchester__DOT__dut__DOT__state_q)))));
}

void Vtb_codificador_manchester___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_codificador_manchester___024root__trace_cleanup\n"); );
    // Init
    Vtb_codificador_manchester___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_codificador_manchester___024root*>(voidSelf);
    Vtb_codificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[5U] = 0U;
}
