// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_codificador_manchester__Syms.h"


VL_ATTR_COLD void Vtb_codificador_manchester___024root__trace_init_sub__TOP__0(Vtb_codificador_manchester___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_codificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_codificador_manchester___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->pushPrefix("tb_codificador_manchester", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+26,0,"W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+26,0,"BASE_FREQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+27,0,"BIT_FREQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+28,0,"N",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declDouble(c+29,0,"PERIODO",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declBit(c+24,0,"clk_tb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+5,0,"reset_tb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+6,0,"bits_tb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+7,0,"sync_t_tb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+8,0,"gatilho_tb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+11,0,"TX_tb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+12,0,"TX_n_tb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+17,0,"sync_tb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("vetor_teste", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+1+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 16,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("dut", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+26,0,"W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+26,0,"BASE_FREQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+27,0,"BIT_FREQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+24,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+5,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+6,0,"bits",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+7,0,"sync_t",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+8,0,"gatilho",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+11,0,"TX",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+12,0,"TX_n",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+17,0,"sync",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+31,0,"W_FULL_WORD",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+18,0,"counter_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+19,0,"counter_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBit(c+20,0,"trig_2MHz",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+9,0,"sync_codificado",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+13,0,"bits_codificados",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+14,0,"paridade_impar",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+15,0,"bit_lido",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+21,0,"state_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+16,0,"state_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->pushPrefix("bit2manch", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+26,0,"W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+6,0,"bits_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+13,0,"manch_bits_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+32,0,"id",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("trig2M", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declDouble(c+33,0,"BASE_FREQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+35,0,"NEW_FREQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declBit(c+24,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+25,0,"reset_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+20,0,"trig_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+37,0,"MAX_COUNT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+38,0,"W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+22,0,"counter_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+23,0,"counter_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+20,0,"clk_trig",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+10,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_codificador_manchester___024root__trace_init_top(Vtb_codificador_manchester___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_codificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_codificador_manchester___024root__trace_init_top\n"); );
    // Body
    Vtb_codificador_manchester___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vtb_codificador_manchester___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtb_codificador_manchester___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_codificador_manchester___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_codificador_manchester___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vtb_codificador_manchester___024root__trace_register(Vtb_codificador_manchester___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_codificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_codificador_manchester___024root__trace_register\n"); );
    // Body
    tracep->addConstCb(&Vtb_codificador_manchester___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vtb_codificador_manchester___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vtb_codificador_manchester___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vtb_codificador_manchester___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtb_codificador_manchester___024root__trace_const_0_sub_0(Vtb_codificador_manchester___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_codificador_manchester___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_codificador_manchester___024root__trace_const_0\n"); );
    // Init
    Vtb_codificador_manchester___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_codificador_manchester___024root*>(voidSelf);
    Vtb_codificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_codificador_manchester___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_codificador_manchester___024root__trace_const_0_sub_0(Vtb_codificador_manchester___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_codificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_codificador_manchester___024root__trace_const_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+26,(0x10U),32);
    bufp->fullIData(oldp+27,(1U),32);
    bufp->fullIData(oldp+28,(4U),32);
    bufp->fullDouble(oldp+29,(6.25000000000000000e+01));
    bufp->fullIData(oldp+31,(0x27U),32);
    bufp->fullIData(oldp+32,(0x10U),32);
    bufp->fullDouble(oldp+33,(16.0));
    bufp->fullDouble(oldp+35,(2.0));
    bufp->fullIData(oldp+37,(8U),32);
    bufp->fullIData(oldp+38,(3U),32);
}

VL_ATTR_COLD void Vtb_codificador_manchester___024root__trace_full_0_sub_0(Vtb_codificador_manchester___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_codificador_manchester___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_codificador_manchester___024root__trace_full_0\n"); );
    // Init
    Vtb_codificador_manchester___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_codificador_manchester___024root*>(voidSelf);
    Vtb_codificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_codificador_manchester___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_codificador_manchester___024root__trace_full_0_sub_0(Vtb_codificador_manchester___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_codificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_codificador_manchester___024root__trace_full_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+1,(vlSelf->tb_codificador_manchester__DOT__vetor_teste[0]),17);
    bufp->fullIData(oldp+2,(vlSelf->tb_codificador_manchester__DOT__vetor_teste[1]),17);
    bufp->fullIData(oldp+3,(vlSelf->tb_codificador_manchester__DOT__vetor_teste[2]),17);
    bufp->fullIData(oldp+4,(vlSelf->tb_codificador_manchester__DOT__vetor_teste[3]),17);
    bufp->fullBit(oldp+5,(vlSelf->tb_codificador_manchester__DOT__reset_tb));
    bufp->fullSData(oldp+6,(vlSelf->tb_codificador_manchester__DOT__bits_tb),16);
    bufp->fullBit(oldp+7,(vlSelf->tb_codificador_manchester__DOT__sync_t_tb));
    bufp->fullBit(oldp+8,(vlSelf->tb_codificador_manchester__DOT__gatilho_tb));
    bufp->fullCData(oldp+9,(((IData)(vlSelf->tb_codificador_manchester__DOT__sync_t_tb)
                              ? 0x38U : 7U)),6);
    bufp->fullIData(oldp+10,(vlSelf->tb_codificador_manchester__DOT__unnamedblk1__DOT__i),32);
    bufp->fullBit(oldp+11,(vlSelf->tb_codificador_manchester__DOT__TX_tb));
    bufp->fullBit(oldp+12,(vlSelf->tb_codificador_manchester__DOT__TX_n_tb));
    bufp->fullIData(oldp+13,(vlSelf->tb_codificador_manchester__DOT__dut__DOT__bits_codificados),32);
    bufp->fullBit(oldp+14,((1U & (~ VL_REDXOR_32(vlSelf->tb_codificador_manchester__DOT__dut__DOT__bits_codificados)))));
    bufp->fullBit(oldp+15,(vlSelf->tb_codificador_manchester__DOT__dut__DOT__bit_lido));
    bufp->fullCData(oldp+16,(vlSelf->tb_codificador_manchester__DOT__dut__DOT__state_d),2);
    bufp->fullBit(oldp+17,(vlSelf->tb_codificador_manchester__DOT__sync_tb));
    bufp->fullCData(oldp+18,(vlSelf->tb_codificador_manchester__DOT__dut__DOT__counter_q),6);
    bufp->fullCData(oldp+19,(vlSelf->tb_codificador_manchester__DOT__dut__DOT__counter_d),6);
    bufp->fullBit(oldp+20,(vlSelf->tb_codificador_manchester__DOT__dut__DOT__trig2M__DOT__clk_trig));
    bufp->fullCData(oldp+21,(vlSelf->tb_codificador_manchester__DOT__dut__DOT__state_q),2);
    bufp->fullCData(oldp+22,(vlSelf->tb_codificador_manchester__DOT__dut__DOT__trig2M__DOT__counter_q),3);
    bufp->fullCData(oldp+23,((7U & ((IData)(1U) + (IData)(vlSelf->tb_codificador_manchester__DOT__dut__DOT__trig2M__DOT__counter_q)))),3);
    bufp->fullBit(oldp+24,(vlSelf->tb_codificador_manchester__DOT__clk_tb));
    bufp->fullBit(oldp+25,(((IData)(vlSelf->tb_codificador_manchester__DOT__reset_tb) 
                            | (0U == (IData)(vlSelf->tb_codificador_manchester__DOT__dut__DOT__state_q)))));
}
