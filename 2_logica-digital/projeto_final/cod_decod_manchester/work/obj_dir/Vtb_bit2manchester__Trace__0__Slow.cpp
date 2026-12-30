// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_bit2manchester__Syms.h"


VL_ATTR_COLD void Vtb_bit2manchester___024root__trace_init_sub__TOP__0(Vtb_bit2manchester___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_bit2manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bit2manchester___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->pushPrefix("tb_bit2manchester", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+14,0,"DW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+15,0,"N",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("vetor_teste", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declQuad(c+1+i*2,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 47,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+9,0,"bits_tb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+13,0,"manch_bits_tb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+10,0,"saida_esperada",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+11,0,"errors",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("dut", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+14,0,"W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+9,0,"bits_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+13,0,"manch_bits_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+16,0,"id",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+12,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_bit2manchester___024root__trace_init_top(Vtb_bit2manchester___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_bit2manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bit2manchester___024root__trace_init_top\n"); );
    // Body
    Vtb_bit2manchester___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vtb_bit2manchester___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtb_bit2manchester___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_bit2manchester___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_bit2manchester___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vtb_bit2manchester___024root__trace_register(Vtb_bit2manchester___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_bit2manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bit2manchester___024root__trace_register\n"); );
    // Body
    tracep->addConstCb(&Vtb_bit2manchester___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vtb_bit2manchester___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vtb_bit2manchester___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vtb_bit2manchester___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtb_bit2manchester___024root__trace_const_0_sub_0(Vtb_bit2manchester___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_bit2manchester___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bit2manchester___024root__trace_const_0\n"); );
    // Init
    Vtb_bit2manchester___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_bit2manchester___024root*>(voidSelf);
    Vtb_bit2manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_bit2manchester___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_bit2manchester___024root__trace_const_0_sub_0(Vtb_bit2manchester___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_bit2manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bit2manchester___024root__trace_const_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+14,(0x10U),32);
    bufp->fullIData(oldp+15,(4U),32);
    bufp->fullIData(oldp+16,(0x10U),32);
}

VL_ATTR_COLD void Vtb_bit2manchester___024root__trace_full_0_sub_0(Vtb_bit2manchester___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_bit2manchester___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bit2manchester___024root__trace_full_0\n"); );
    // Init
    Vtb_bit2manchester___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_bit2manchester___024root*>(voidSelf);
    Vtb_bit2manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_bit2manchester___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_bit2manchester___024root__trace_full_0_sub_0(Vtb_bit2manchester___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_bit2manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bit2manchester___024root__trace_full_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullQData(oldp+1,(vlSelf->tb_bit2manchester__DOT__vetor_teste[0]),48);
    bufp->fullQData(oldp+3,(vlSelf->tb_bit2manchester__DOT__vetor_teste[1]),48);
    bufp->fullQData(oldp+5,(vlSelf->tb_bit2manchester__DOT__vetor_teste[2]),48);
    bufp->fullQData(oldp+7,(vlSelf->tb_bit2manchester__DOT__vetor_teste[3]),48);
    bufp->fullSData(oldp+9,(vlSelf->tb_bit2manchester__DOT__bits_tb),16);
    bufp->fullIData(oldp+10,(vlSelf->tb_bit2manchester__DOT__saida_esperada),32);
    bufp->fullIData(oldp+11,(vlSelf->tb_bit2manchester__DOT__errors),32);
    bufp->fullIData(oldp+12,(vlSelf->tb_bit2manchester__DOT__unnamedblk1__DOT__i),32);
    bufp->fullIData(oldp+13,(vlSelf->tb_bit2manchester__DOT__manch_bits_tb),32);
}
