// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_decodificador_manchester__Syms.h"


VL_ATTR_COLD void Vtb_decodificador_manchester___024root__trace_init_sub__TOP__0(Vtb_decodificador_manchester___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_decodificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_decodificador_manchester___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->pushPrefix("tb_decodificador_manchester", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+39,0,"W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+39,0,"BASE_FREQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+40,0,"BIT_FREQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+41,0,"N",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declDouble(c+42,0,"PERIODO",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declBus(c+44,0,"CICLOS_CHIP",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+45,0,"W_FRAME",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+33,0,"clk_tb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+34,0,"reset_tb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+35,0,"RX_tb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+36,0,"RX_n_tb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+9,0,"dado_valido_tb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+10,0,"dado_tb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+11,0,"sync_tb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+12,0,"paridade_ok_tb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("vetor_teste", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declQuad(c+1+i*2,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 39,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("dut", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+39,0,"W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+39,0,"BASE_FREQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+40,0,"BIT_FREQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+33,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+34,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+35,0,"RX",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+36,0,"RX_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+9,0,"dado_valido",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+10,0,"dado",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+11,0,"sync",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+12,0,"paridade_ok",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+46,0,"HALF_CHIP",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+13,0,"inicia_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+14,0,"inicia_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+15,0,"RX_sync",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+16,0,"RX_n_sync",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+17,0,"dado_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+18,0,"counter_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+19,0,"counter_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+20,0,"trig_2MHz",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+21,0,"sync_codificado_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+22,0,"sync_codificado_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+23,0,"dado_codificado_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+24,0,"dado_codificado_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+25,0,"p_codificado_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+26,0,"p_codificado_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+27,0,"nivel_lido",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+28,0,"p_detectado",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+29,0,"state_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+30,0,"state_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->pushPrefix("manch2bit", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+39,0,"W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+23,0,"manch_pairs_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+17,0,"bits_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+47,0,"id",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("trig2M", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declDouble(c+48,0,"BASE_FREQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declDouble(c+50,0,"NEW_FREQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->declBus(c+46,0,"INIT_COUNT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+33,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+37,0,"reset_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+20,0,"trig_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+44,0,"MAX_COUNT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+52,0,"W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+31,0,"counter_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+32,0,"counter_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+20,0,"clk_trig",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+38,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_decodificador_manchester___024root__trace_init_top(Vtb_decodificador_manchester___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_decodificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_decodificador_manchester___024root__trace_init_top\n"); );
    // Body
    Vtb_decodificador_manchester___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vtb_decodificador_manchester___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtb_decodificador_manchester___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_decodificador_manchester___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_decodificador_manchester___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vtb_decodificador_manchester___024root__trace_register(Vtb_decodificador_manchester___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_decodificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_decodificador_manchester___024root__trace_register\n"); );
    // Body
    tracep->addConstCb(&Vtb_decodificador_manchester___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vtb_decodificador_manchester___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vtb_decodificador_manchester___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vtb_decodificador_manchester___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtb_decodificador_manchester___024root__trace_const_0_sub_0(Vtb_decodificador_manchester___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_decodificador_manchester___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_decodificador_manchester___024root__trace_const_0\n"); );
    // Init
    Vtb_decodificador_manchester___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_decodificador_manchester___024root*>(voidSelf);
    Vtb_decodificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_decodificador_manchester___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_decodificador_manchester___024root__trace_const_0_sub_0(Vtb_decodificador_manchester___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_decodificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_decodificador_manchester___024root__trace_const_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+39,(0x10U),32);
    bufp->fullIData(oldp+40,(1U),32);
    bufp->fullIData(oldp+41,(4U),32);
    bufp->fullDouble(oldp+42,(6.25000000000000000e+01));
    bufp->fullIData(oldp+44,(8U),32);
    bufp->fullIData(oldp+45,(0x28U),32);
    bufp->fullIData(oldp+46,(4U),32);
    bufp->fullIData(oldp+47,(0x10U),32);
    bufp->fullDouble(oldp+48,(16.0));
    bufp->fullDouble(oldp+50,(2.0));
    bufp->fullIData(oldp+52,(3U),32);
}

VL_ATTR_COLD void Vtb_decodificador_manchester___024root__trace_full_0_sub_0(Vtb_decodificador_manchester___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_decodificador_manchester___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_decodificador_manchester___024root__trace_full_0\n"); );
    // Init
    Vtb_decodificador_manchester___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_decodificador_manchester___024root*>(voidSelf);
    Vtb_decodificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_decodificador_manchester___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_decodificador_manchester___024root__trace_full_0_sub_0(Vtb_decodificador_manchester___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_decodificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_decodificador_manchester___024root__trace_full_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullQData(oldp+1,(vlSelf->tb_decodificador_manchester__DOT__vetor_teste[0]),40);
    bufp->fullQData(oldp+3,(vlSelf->tb_decodificador_manchester__DOT__vetor_teste[1]),40);
    bufp->fullQData(oldp+5,(vlSelf->tb_decodificador_manchester__DOT__vetor_teste[2]),40);
    bufp->fullQData(oldp+7,(vlSelf->tb_decodificador_manchester__DOT__vetor_teste[3]),40);
    bufp->fullBit(oldp+9,(vlSelf->tb_decodificador_manchester__DOT__dado_valido_tb));
    bufp->fullSData(oldp+10,(vlSelf->tb_decodificador_manchester__DOT__dado_tb),16);
    bufp->fullBit(oldp+11,(vlSelf->tb_decodificador_manchester__DOT__sync_tb));
    bufp->fullBit(oldp+12,(vlSelf->tb_decodificador_manchester__DOT__paridade_ok_tb));
    bufp->fullBit(oldp+13,(vlSelf->tb_decodificador_manchester__DOT__dut__DOT__inicia_q));
    bufp->fullBit(oldp+14,(vlSelf->tb_decodificador_manchester__DOT__dut__DOT__inicia_d));
    bufp->fullCData(oldp+15,(vlSelf->tb_decodificador_manchester__DOT__dut__DOT__RX_sync),2);
    bufp->fullCData(oldp+16,(vlSelf->tb_decodificador_manchester__DOT__dut__DOT__RX_n_sync),2);
    bufp->fullSData(oldp+17,(vlSelf->tb_decodificador_manchester__DOT__dut__DOT__dado_d),16);
    bufp->fullCData(oldp+18,(vlSelf->tb_decodificador_manchester__DOT__dut__DOT__counter_q),5);
    bufp->fullCData(oldp+19,(vlSelf->tb_decodificador_manchester__DOT__dut__DOT__counter_d),5);
    bufp->fullBit(oldp+20,(vlSelf->tb_decodificador_manchester__DOT__dut__DOT__trig2M__DOT__clk_trig));
    bufp->fullCData(oldp+21,(vlSelf->tb_decodificador_manchester__DOT__dut__DOT__sync_codificado_q),6);
    bufp->fullCData(oldp+22,(vlSelf->tb_decodificador_manchester__DOT__dut__DOT__sync_codificado_d),6);
    bufp->fullIData(oldp+23,(vlSelf->tb_decodificador_manchester__DOT__dut__DOT__dado_codificado_q),32);
    bufp->fullIData(oldp+24,(vlSelf->tb_decodificador_manchester__DOT__dut__DOT__dado_codificado_d),32);
    bufp->fullCData(oldp+25,(vlSelf->tb_decodificador_manchester__DOT__dut__DOT__p_codificado_q),2);
    bufp->fullCData(oldp+26,(vlSelf->tb_decodificador_manchester__DOT__dut__DOT__p_codificado_d),2);
    bufp->fullBit(oldp+27,(vlSelf->tb_decodificador_manchester__DOT__dut__DOT__nivel_lido));
    bufp->fullBit(oldp+28,((1U & (~ VL_REDXOR_16(vlSelf->tb_decodificador_manchester__DOT__dut__DOT__dado_d)))));
    bufp->fullCData(oldp+29,(vlSelf->tb_decodificador_manchester__DOT__dut__DOT__state_q),2);
    bufp->fullCData(oldp+30,(vlSelf->tb_decodificador_manchester__DOT__dut__DOT__state_d),2);
    bufp->fullCData(oldp+31,(vlSelf->tb_decodificador_manchester__DOT__dut__DOT__trig2M__DOT__counter_q),3);
    bufp->fullCData(oldp+32,((7U & ((IData)(1U) + (IData)(vlSelf->tb_decodificador_manchester__DOT__dut__DOT__trig2M__DOT__counter_q)))),3);
    bufp->fullBit(oldp+33,(vlSelf->tb_decodificador_manchester__DOT__clk_tb));
    bufp->fullBit(oldp+34,(vlSelf->tb_decodificador_manchester__DOT__reset_tb));
    bufp->fullBit(oldp+35,(vlSelf->tb_decodificador_manchester__DOT__RX_tb));
    bufp->fullBit(oldp+36,(vlSelf->tb_decodificador_manchester__DOT__RX_n_tb));
    bufp->fullBit(oldp+37,(((IData)(vlSelf->tb_decodificador_manchester__DOT__reset_tb) 
                            | (0U == (IData)(vlSelf->tb_decodificador_manchester__DOT__dut__DOT__state_q)))));
    bufp->fullIData(oldp+38,(vlSelf->tb_decodificador_manchester__DOT__unnamedblk2__DOT__i),32);
}
