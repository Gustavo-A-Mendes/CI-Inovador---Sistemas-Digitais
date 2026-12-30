// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_divisor_clock__Syms.h"


VL_ATTR_COLD void Vtb_divisor_clock___024root__trace_init_sub__TOP__0(Vtb_divisor_clock___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_divisor_clock__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_divisor_clock___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->pushPrefix("tb_divisor_clock", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declDouble(c+6,0,"CLK_BASE_FREQ_MHZ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+8,0,"NEW_FREQ_MHZ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+10,0,"PERIODO",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+12,0,"NOVO_PERIODO",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declBit(c+4,0,"clk_i_tb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+5,0,"reset_tb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"trig_tb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("dut", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declDouble(c+6,0,"BASE_FREQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+8,0,"NEW_FREQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declBit(c+4,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+5,0,"reset_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"trig_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+14,0,"MAX_COUNT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+15,0,"W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+2,0,"counter_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+3,0,"counter_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+1,0,"clk_trig",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_divisor_clock___024root__trace_init_top(Vtb_divisor_clock___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_divisor_clock__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_divisor_clock___024root__trace_init_top\n"); );
    // Body
    Vtb_divisor_clock___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vtb_divisor_clock___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtb_divisor_clock___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_divisor_clock___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_divisor_clock___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vtb_divisor_clock___024root__trace_register(Vtb_divisor_clock___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_divisor_clock__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_divisor_clock___024root__trace_register\n"); );
    // Body
    tracep->addConstCb(&Vtb_divisor_clock___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vtb_divisor_clock___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vtb_divisor_clock___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vtb_divisor_clock___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtb_divisor_clock___024root__trace_const_0_sub_0(Vtb_divisor_clock___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_divisor_clock___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_divisor_clock___024root__trace_const_0\n"); );
    // Init
    Vtb_divisor_clock___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_divisor_clock___024root*>(voidSelf);
    Vtb_divisor_clock__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_divisor_clock___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_divisor_clock___024root__trace_const_0_sub_0(Vtb_divisor_clock___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_divisor_clock__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_divisor_clock___024root__trace_const_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullDouble(oldp+6,(16.0));
    bufp->fullDouble(oldp+8,(1.0));
    bufp->fullDouble(oldp+10,(6.25000000000000000e+01));
    bufp->fullDouble(oldp+12,(1.00000000000000000e+03));
    bufp->fullIData(oldp+14,(0x10U),32);
    bufp->fullIData(oldp+15,(4U),32);
}

VL_ATTR_COLD void Vtb_divisor_clock___024root__trace_full_0_sub_0(Vtb_divisor_clock___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_divisor_clock___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_divisor_clock___024root__trace_full_0\n"); );
    // Init
    Vtb_divisor_clock___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_divisor_clock___024root*>(voidSelf);
    Vtb_divisor_clock__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_divisor_clock___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_divisor_clock___024root__trace_full_0_sub_0(Vtb_divisor_clock___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_divisor_clock__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_divisor_clock___024root__trace_full_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullBit(oldp+1,(vlSelf->tb_divisor_clock__DOT__dut__DOT__clk_trig));
    bufp->fullCData(oldp+2,(vlSelf->tb_divisor_clock__DOT__dut__DOT__counter_q),4);
    bufp->fullCData(oldp+3,((0xfU & ((IData)(1U) + (IData)(vlSelf->tb_divisor_clock__DOT__dut__DOT__counter_q)))),4);
    bufp->fullBit(oldp+4,(vlSelf->tb_divisor_clock__DOT__clk_i_tb));
    bufp->fullBit(oldp+5,(vlSelf->tb_divisor_clock__DOT__reset_tb));
}
