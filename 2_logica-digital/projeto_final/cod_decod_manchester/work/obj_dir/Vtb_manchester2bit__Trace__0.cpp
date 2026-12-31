// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_manchester2bit__Syms.h"


void Vtb_manchester2bit___024root__trace_chg_0_sub_0(Vtb_manchester2bit___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_manchester2bit___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_manchester2bit___024root__trace_chg_0\n"); );
    // Init
    Vtb_manchester2bit___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_manchester2bit___024root*>(voidSelf);
    Vtb_manchester2bit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb_manchester2bit___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_manchester2bit___024root__trace_chg_0_sub_0(Vtb_manchester2bit___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_manchester2bit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_manchester2bit___024root__trace_chg_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[1U] 
                     | vlSelf->__Vm_traceActivity[2U]))) {
        bufp->chgQData(oldp+0,(vlSelf->tb_manchester2bit__DOT__vetor_teste[0]),48);
        bufp->chgQData(oldp+2,(vlSelf->tb_manchester2bit__DOT__vetor_teste[1]),48);
        bufp->chgQData(oldp+4,(vlSelf->tb_manchester2bit__DOT__vetor_teste[2]),48);
        bufp->chgQData(oldp+6,(vlSelf->tb_manchester2bit__DOT__vetor_teste[3]),48);
        bufp->chgIData(oldp+8,(vlSelf->tb_manchester2bit__DOT__manch_bits_tb),32);
        bufp->chgSData(oldp+9,(vlSelf->tb_manchester2bit__DOT__saida_esperada),16);
        bufp->chgIData(oldp+10,(vlSelf->tb_manchester2bit__DOT__errors),32);
        bufp->chgIData(oldp+11,(vlSelf->tb_manchester2bit__DOT__unnamedblk1__DOT__i),32);
    }
    bufp->chgSData(oldp+12,(vlSelf->tb_manchester2bit__DOT__bits_tb),16);
}

void Vtb_manchester2bit___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_manchester2bit___024root__trace_cleanup\n"); );
    // Init
    Vtb_manchester2bit___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_manchester2bit___024root*>(voidSelf);
    Vtb_manchester2bit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
}
