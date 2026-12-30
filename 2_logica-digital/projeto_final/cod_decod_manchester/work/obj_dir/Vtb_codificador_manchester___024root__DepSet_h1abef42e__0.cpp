// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_codificador_manchester.h for the primary calling header

#include "Vtb_codificador_manchester__pch.h"
#include "Vtb_codificador_manchester___024root.h"

VL_ATTR_COLD void Vtb_codificador_manchester___024root___eval_initial__TOP(Vtb_codificador_manchester___024root* vlSelf);
VlCoroutine Vtb_codificador_manchester___024root___eval_initial__TOP__Vtiming__0(Vtb_codificador_manchester___024root* vlSelf);
VlCoroutine Vtb_codificador_manchester___024root___eval_initial__TOP__Vtiming__1(Vtb_codificador_manchester___024root* vlSelf);

void Vtb_codificador_manchester___024root___eval_initial(Vtb_codificador_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_codificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_codificador_manchester___024root___eval_initial\n"); );
    // Body
    Vtb_codificador_manchester___024root___eval_initial__TOP(vlSelf);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    Vtb_codificador_manchester___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_codificador_manchester___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    vlSelf->__Vtrigprevexpr___TOP__tb_codificador_manchester__DOT__clk_tb__0 
        = vlSelf->tb_codificador_manchester__DOT__clk_tb;
    vlSelf->__Vtrigprevexpr_h678d4987__0 = (1U & ((~ (IData)(vlSelf->tb_codificador_manchester__DOT__TX_tb)) 
                                                  & (~ (IData)(vlSelf->tb_codificador_manchester__DOT__TX_n_tb))));
}

VL_INLINE_OPT VlCoroutine Vtb_codificador_manchester___024root___eval_initial__TOP__Vtiming__0(Vtb_codificador_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_codificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_codificador_manchester___024root___eval_initial__TOP__Vtiming__0\n"); );
    // Body
    vlSelf->tb_codificador_manchester__DOT__clk_tb = 0U;
    while (1U) {
        co_await vlSelf->__VdlySched.delay(0x7a12ULL, 
                                           nullptr, 
                                           "../tests/tb_codificador_manchester.sv", 
                                           36);
        vlSelf->tb_codificador_manchester__DOT__clk_tb 
            = (1U & (~ (IData)(vlSelf->tb_codificador_manchester__DOT__clk_tb)));
    }
}

VL_INLINE_OPT VlCoroutine Vtb_codificador_manchester___024root___eval_initial__TOP__Vtiming__1(Vtb_codificador_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_codificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_codificador_manchester___024root___eval_initial__TOP__Vtiming__1\n"); );
    // Init
    IData/*31:0*/ tb_codificador_manchester__DOT____Vrepeat1;
    tb_codificador_manchester__DOT____Vrepeat1 = 0;
    // Body
    vlSelf->tb_codificador_manchester__DOT__reset_tb = 1U;
    vlSelf->tb_codificador_manchester__DOT__bits_tb = 0U;
    vlSelf->tb_codificador_manchester__DOT__sync_t_tb = 0U;
    vlSelf->tb_codificador_manchester__DOT__gatilho_tb = 0U;
    co_await vlSelf->__VtrigSched_hfb26303d__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_codificador_manchester.clk_tb)", 
                                                       "../tests/tb_codificador_manchester.sv", 
                                                       57);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_hfb26303d__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_codificador_manchester.clk_tb)", 
                                                       "../tests/tb_codificador_manchester.sv", 
                                                       57);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_hfb2629fc__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_codificador_manchester.clk_tb)", 
                                                       "../tests/tb_codificador_manchester.sv", 
                                                       59);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_codificador_manchester__DOT__reset_tb = 0U;
    co_await vlSelf->__VtrigSched_hfb26303d__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_codificador_manchester.clk_tb)", 
                                                       "../tests/tb_codificador_manchester.sv", 
                                                       62);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VdlySched.delay(0x7d0ULL, nullptr, 
                                       "../tests/tb_codificador_manchester.sv", 
                                       63);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_codificador_manchester__DOT__sync_t_tb 
        = (1U & (vlSelf->tb_codificador_manchester__DOT__vetor_teste
                 [0U] >> 0x10U));
    vlSelf->tb_codificador_manchester__DOT__bits_tb 
        = (0xffffU & vlSelf->tb_codificador_manchester__DOT__vetor_teste
           [0U]);
    vlSelf->tb_codificador_manchester__DOT__gatilho_tb = 1U;
    co_await vlSelf->__VtrigSched_hfb26303d__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_codificador_manchester.clk_tb)", 
                                                       "../tests/tb_codificador_manchester.sv", 
                                                       70);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VdlySched.delay(0x7d0ULL, nullptr, 
                                       "../tests/tb_codificador_manchester.sv", 
                                       71);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_codificador_manchester__DOT__gatilho_tb = 0U;
    while ((1U & (~ ((~ (IData)(vlSelf->tb_codificador_manchester__DOT__TX_tb)) 
                     & (~ (IData)(vlSelf->tb_codificador_manchester__DOT__TX_n_tb)))))) {
        co_await vlSelf->__VtrigSched_hbf3a7e19__0.trigger(1U, 
                                                           nullptr, 
                                                           "@([changed] ((~ tb_codificador_manchester.TX_tb) & (~ tb_codificador_manchester.TX_n_tb)))", 
                                                           "../tests/tb_codificador_manchester.sv", 
                                                           74);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    tb_codificador_manchester__DOT____Vrepeat1 = 0x64U;
    while (VL_LTS_III(32, 0U, tb_codificador_manchester__DOT____Vrepeat1)) {
        co_await vlSelf->__VtrigSched_hfb26303d__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_codificador_manchester.clk_tb)", 
                                                           "../tests/tb_codificador_manchester.sv", 
                                                           75);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        tb_codificador_manchester__DOT____Vrepeat1 
            = (tb_codificador_manchester__DOT____Vrepeat1 
               - (IData)(1U));
    }
    vlSelf->tb_codificador_manchester__DOT__unnamedblk1__DOT__i = 1U;
    vlSelf->tb_codificador_manchester__DOT__sync_t_tb 
        = (1U & (vlSelf->tb_codificador_manchester__DOT__vetor_teste
                 [1U] >> 0x10U));
    vlSelf->tb_codificador_manchester__DOT__bits_tb 
        = (0xffffU & vlSelf->tb_codificador_manchester__DOT__vetor_teste
           [1U]);
    vlSelf->tb_codificador_manchester__DOT__gatilho_tb = 1U;
    co_await vlSelf->__VtrigSched_hfb26303d__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_codificador_manchester.clk_tb)", 
                                                       "../tests/tb_codificador_manchester.sv", 
                                                       70);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VdlySched.delay(0x7d0ULL, nullptr, 
                                       "../tests/tb_codificador_manchester.sv", 
                                       71);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_codificador_manchester__DOT__gatilho_tb = 0U;
    while ((1U & (~ ((~ (IData)(vlSelf->tb_codificador_manchester__DOT__TX_tb)) 
                     & (~ (IData)(vlSelf->tb_codificador_manchester__DOT__TX_n_tb)))))) {
        co_await vlSelf->__VtrigSched_hbf3a7e19__0.trigger(1U, 
                                                           nullptr, 
                                                           "@([changed] ((~ tb_codificador_manchester.TX_tb) & (~ tb_codificador_manchester.TX_n_tb)))", 
                                                           "../tests/tb_codificador_manchester.sv", 
                                                           74);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    tb_codificador_manchester__DOT____Vrepeat1 = 0x64U;
    while (VL_LTS_III(32, 0U, tb_codificador_manchester__DOT____Vrepeat1)) {
        co_await vlSelf->__VtrigSched_hfb26303d__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_codificador_manchester.clk_tb)", 
                                                           "../tests/tb_codificador_manchester.sv", 
                                                           75);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        tb_codificador_manchester__DOT____Vrepeat1 
            = (tb_codificador_manchester__DOT____Vrepeat1 
               - (IData)(1U));
    }
    vlSelf->tb_codificador_manchester__DOT__unnamedblk1__DOT__i = 2U;
    vlSelf->tb_codificador_manchester__DOT__sync_t_tb 
        = (1U & (vlSelf->tb_codificador_manchester__DOT__vetor_teste
                 [2U] >> 0x10U));
    vlSelf->tb_codificador_manchester__DOT__bits_tb 
        = (0xffffU & vlSelf->tb_codificador_manchester__DOT__vetor_teste
           [2U]);
    vlSelf->tb_codificador_manchester__DOT__gatilho_tb = 1U;
    co_await vlSelf->__VtrigSched_hfb26303d__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_codificador_manchester.clk_tb)", 
                                                       "../tests/tb_codificador_manchester.sv", 
                                                       70);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VdlySched.delay(0x7d0ULL, nullptr, 
                                       "../tests/tb_codificador_manchester.sv", 
                                       71);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_codificador_manchester__DOT__gatilho_tb = 0U;
    while ((1U & (~ ((~ (IData)(vlSelf->tb_codificador_manchester__DOT__TX_tb)) 
                     & (~ (IData)(vlSelf->tb_codificador_manchester__DOT__TX_n_tb)))))) {
        co_await vlSelf->__VtrigSched_hbf3a7e19__0.trigger(1U, 
                                                           nullptr, 
                                                           "@([changed] ((~ tb_codificador_manchester.TX_tb) & (~ tb_codificador_manchester.TX_n_tb)))", 
                                                           "../tests/tb_codificador_manchester.sv", 
                                                           74);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    tb_codificador_manchester__DOT____Vrepeat1 = 0x64U;
    while (VL_LTS_III(32, 0U, tb_codificador_manchester__DOT____Vrepeat1)) {
        co_await vlSelf->__VtrigSched_hfb26303d__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_codificador_manchester.clk_tb)", 
                                                           "../tests/tb_codificador_manchester.sv", 
                                                           75);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        tb_codificador_manchester__DOT____Vrepeat1 
            = (tb_codificador_manchester__DOT____Vrepeat1 
               - (IData)(1U));
    }
    vlSelf->tb_codificador_manchester__DOT__unnamedblk1__DOT__i = 3U;
    vlSelf->tb_codificador_manchester__DOT__sync_t_tb 
        = (1U & (vlSelf->tb_codificador_manchester__DOT__vetor_teste
                 [3U] >> 0x10U));
    vlSelf->tb_codificador_manchester__DOT__bits_tb 
        = (0xffffU & vlSelf->tb_codificador_manchester__DOT__vetor_teste
           [3U]);
    vlSelf->tb_codificador_manchester__DOT__gatilho_tb = 1U;
    co_await vlSelf->__VtrigSched_hfb26303d__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_codificador_manchester.clk_tb)", 
                                                       "../tests/tb_codificador_manchester.sv", 
                                                       70);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VdlySched.delay(0x7d0ULL, nullptr, 
                                       "../tests/tb_codificador_manchester.sv", 
                                       71);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_codificador_manchester__DOT__gatilho_tb = 0U;
    while ((1U & (~ ((~ (IData)(vlSelf->tb_codificador_manchester__DOT__TX_tb)) 
                     & (~ (IData)(vlSelf->tb_codificador_manchester__DOT__TX_n_tb)))))) {
        co_await vlSelf->__VtrigSched_hbf3a7e19__0.trigger(1U, 
                                                           nullptr, 
                                                           "@([changed] ((~ tb_codificador_manchester.TX_tb) & (~ tb_codificador_manchester.TX_n_tb)))", 
                                                           "../tests/tb_codificador_manchester.sv", 
                                                           74);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    tb_codificador_manchester__DOT____Vrepeat1 = 0x64U;
    while (VL_LTS_III(32, 0U, tb_codificador_manchester__DOT____Vrepeat1)) {
        co_await vlSelf->__VtrigSched_hfb26303d__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_codificador_manchester.clk_tb)", 
                                                           "../tests/tb_codificador_manchester.sv", 
                                                           75);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        tb_codificador_manchester__DOT____Vrepeat1 
            = (tb_codificador_manchester__DOT____Vrepeat1 
               - (IData)(1U));
    }
    vlSelf->tb_codificador_manchester__DOT__unnamedblk1__DOT__i = 4U;
    VL_FINISH_MT("../tests/tb_codificador_manchester.sv", 78, "");
    vlSelf->__Vm_traceActivity[2U] = 1U;
}

VL_INLINE_OPT void Vtb_codificador_manchester___024root___act_comb__TOP__0(Vtb_codificador_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_codificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_codificador_manchester___024root___act_comb__TOP__0\n"); );
    // Body
    vlSelf->tb_codificador_manchester__DOT__dut__DOT__bits_codificados 
        = ((0xfffffff0U & vlSelf->tb_codificador_manchester__DOT__dut__DOT__bits_codificados) 
           | ((((2U & (IData)(vlSelf->tb_codificador_manchester__DOT__bits_tb))
                 ? 2U : 1U) << 2U) | ((1U & (IData)(vlSelf->tb_codificador_manchester__DOT__bits_tb))
                                       ? 2U : 1U)));
    vlSelf->tb_codificador_manchester__DOT__dut__DOT__bits_codificados 
        = ((0xffffff0fU & vlSelf->tb_codificador_manchester__DOT__dut__DOT__bits_codificados) 
           | ((((8U & (IData)(vlSelf->tb_codificador_manchester__DOT__bits_tb))
                 ? 2U : 1U) << 6U) | (((4U & (IData)(vlSelf->tb_codificador_manchester__DOT__bits_tb))
                                        ? 2U : 1U) 
                                      << 4U)));
    vlSelf->tb_codificador_manchester__DOT__dut__DOT__bits_codificados 
        = ((0xfffff0ffU & vlSelf->tb_codificador_manchester__DOT__dut__DOT__bits_codificados) 
           | ((((0x20U & (IData)(vlSelf->tb_codificador_manchester__DOT__bits_tb))
                 ? 2U : 1U) << 0xaU) | (((0x10U & (IData)(vlSelf->tb_codificador_manchester__DOT__bits_tb))
                                          ? 2U : 1U) 
                                        << 8U)));
    vlSelf->tb_codificador_manchester__DOT__dut__DOT__bits_codificados 
        = ((0xffff0fffU & vlSelf->tb_codificador_manchester__DOT__dut__DOT__bits_codificados) 
           | ((((0x80U & (IData)(vlSelf->tb_codificador_manchester__DOT__bits_tb))
                 ? 2U : 1U) << 0xeU) | (((0x40U & (IData)(vlSelf->tb_codificador_manchester__DOT__bits_tb))
                                          ? 2U : 1U) 
                                        << 0xcU)));
    vlSelf->tb_codificador_manchester__DOT__dut__DOT__bits_codificados 
        = ((0xfff0ffffU & vlSelf->tb_codificador_manchester__DOT__dut__DOT__bits_codificados) 
           | ((((0x200U & (IData)(vlSelf->tb_codificador_manchester__DOT__bits_tb))
                 ? 2U : 1U) << 0x12U) | (((0x100U & (IData)(vlSelf->tb_codificador_manchester__DOT__bits_tb))
                                           ? 2U : 1U) 
                                         << 0x10U)));
    vlSelf->tb_codificador_manchester__DOT__dut__DOT__bits_codificados 
        = ((0xff0fffffU & vlSelf->tb_codificador_manchester__DOT__dut__DOT__bits_codificados) 
           | ((((0x800U & (IData)(vlSelf->tb_codificador_manchester__DOT__bits_tb))
                 ? 2U : 1U) << 0x16U) | (((0x400U & (IData)(vlSelf->tb_codificador_manchester__DOT__bits_tb))
                                           ? 2U : 1U) 
                                         << 0x14U)));
    vlSelf->tb_codificador_manchester__DOT__dut__DOT__bits_codificados 
        = ((0xf0ffffffU & vlSelf->tb_codificador_manchester__DOT__dut__DOT__bits_codificados) 
           | ((((0x2000U & (IData)(vlSelf->tb_codificador_manchester__DOT__bits_tb))
                 ? 2U : 1U) << 0x1aU) | (((0x1000U 
                                           & (IData)(vlSelf->tb_codificador_manchester__DOT__bits_tb))
                                           ? 2U : 1U) 
                                         << 0x18U)));
    vlSelf->tb_codificador_manchester__DOT__dut__DOT__bits_codificados 
        = ((0xfffffffU & vlSelf->tb_codificador_manchester__DOT__dut__DOT__bits_codificados) 
           | ((((0x8000U & (IData)(vlSelf->tb_codificador_manchester__DOT__bits_tb))
                 ? 2U : 1U) << 0x1eU) | (((0x4000U 
                                           & (IData)(vlSelf->tb_codificador_manchester__DOT__bits_tb))
                                           ? 2U : 1U) 
                                         << 0x1cU)));
    vlSelf->tb_codificador_manchester__DOT__dut__DOT__bit_lido = 0U;
    vlSelf->tb_codificador_manchester__DOT__TX_tb = 0U;
    vlSelf->tb_codificador_manchester__DOT__TX_n_tb = 0U;
    if ((2U & (IData)(vlSelf->tb_codificador_manchester__DOT__dut__DOT__state_q))) {
        if ((1U & (IData)(vlSelf->tb_codificador_manchester__DOT__dut__DOT__state_q))) {
            vlSelf->tb_codificador_manchester__DOT__dut__DOT__state_d = 0U;
            vlSelf->tb_codificador_manchester__DOT__dut__DOT__bit_lido 
                = (1U & (~ VL_REDXOR_32(vlSelf->tb_codificador_manchester__DOT__dut__DOT__bits_codificados)));
            vlSelf->tb_codificador_manchester__DOT__TX_n_tb 
                = (1U & (~ (IData)(vlSelf->tb_codificador_manchester__DOT__dut__DOT__bit_lido)));
        } else {
            vlSelf->tb_codificador_manchester__DOT__dut__DOT__state_d 
                = ((0x1fU == (IData)(vlSelf->tb_codificador_manchester__DOT__dut__DOT__counter_q))
                    ? 3U : 2U);
            vlSelf->tb_codificador_manchester__DOT__dut__DOT__bit_lido 
                = (1U & (vlSelf->tb_codificador_manchester__DOT__dut__DOT__bits_codificados 
                         >> (0x1fU & ((- (IData)(vlSelf->tb_codificador_manchester__DOT__dut__DOT__counter_q)) 
                                      - (IData)(1U)))));
            vlSelf->tb_codificador_manchester__DOT__TX_n_tb 
                = (1U & (~ (IData)(vlSelf->tb_codificador_manchester__DOT__dut__DOT__bit_lido)));
        }
        vlSelf->tb_codificador_manchester__DOT__TX_tb 
            = vlSelf->tb_codificador_manchester__DOT__dut__DOT__bit_lido;
    } else if ((1U & (IData)(vlSelf->tb_codificador_manchester__DOT__dut__DOT__state_q))) {
        vlSelf->tb_codificador_manchester__DOT__dut__DOT__state_d 
            = ((5U == (IData)(vlSelf->tb_codificador_manchester__DOT__dut__DOT__counter_q))
                ? 2U : 1U);
        vlSelf->tb_codificador_manchester__DOT__dut__DOT__bit_lido 
            = ((5U >= (7U & (((IData)(6U) - (IData)(vlSelf->tb_codificador_manchester__DOT__dut__DOT__counter_q)) 
                             - (IData)(1U)))) && (1U 
                                                  & (((IData)(vlSelf->tb_codificador_manchester__DOT__sync_t_tb)
                                                       ? 0x38U
                                                       : 7U) 
                                                     >> 
                                                     (7U 
                                                      & (((IData)(6U) 
                                                          - (IData)(vlSelf->tb_codificador_manchester__DOT__dut__DOT__counter_q)) 
                                                         - (IData)(1U))))));
        vlSelf->tb_codificador_manchester__DOT__TX_tb 
            = vlSelf->tb_codificador_manchester__DOT__dut__DOT__bit_lido;
        vlSelf->tb_codificador_manchester__DOT__TX_n_tb 
            = (1U & (~ (IData)(vlSelf->tb_codificador_manchester__DOT__dut__DOT__bit_lido)));
    } else {
        vlSelf->tb_codificador_manchester__DOT__dut__DOT__state_d 
            = ((IData)(vlSelf->tb_codificador_manchester__DOT__gatilho_tb)
                ? 1U : 0U);
    }
}

void Vtb_codificador_manchester___024root___eval_act(Vtb_codificador_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_codificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_codificador_manchester___024root___eval_act\n"); );
    // Body
    if ((0x1eULL & vlSelf->__VactTriggered.word(0U))) {
        Vtb_codificador_manchester___024root___act_comb__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[3U] = 1U;
    }
}

VL_INLINE_OPT void Vtb_codificador_manchester___024root___nba_sequent__TOP__0(Vtb_codificador_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_codificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_codificador_manchester___024root___nba_sequent__TOP__0\n"); );
    // Body
    VL_WRITEF("clk=%b \treset=%b \tgatilho=%b \tsync_t=%b \tbits=%x \tsync=%b \tTX=%b \tTX_n=%b\n",
              1,vlSelf->tb_codificador_manchester__DOT__clk_tb,
              1,(IData)(vlSelf->tb_codificador_manchester__DOT__reset_tb),
              1,vlSelf->tb_codificador_manchester__DOT__gatilho_tb,
              1,(IData)(vlSelf->tb_codificador_manchester__DOT__sync_t_tb),
              16,vlSelf->tb_codificador_manchester__DOT__bits_tb,
              1,(IData)(vlSelf->tb_codificador_manchester__DOT__sync_tb),
              1,vlSelf->tb_codificador_manchester__DOT__TX_tb,
              1,(IData)(vlSelf->tb_codificador_manchester__DOT__TX_n_tb));
}

VL_INLINE_OPT void Vtb_codificador_manchester___024root___nba_sequent__TOP__1(Vtb_codificador_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_codificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_codificador_manchester___024root___nba_sequent__TOP__1\n"); );
    // Init
    CData/*1:0*/ __Vdly__tb_codificador_manchester__DOT__dut__DOT__state_q;
    __Vdly__tb_codificador_manchester__DOT__dut__DOT__state_q = 0;
    CData/*2:0*/ __Vdly__tb_codificador_manchester__DOT__dut__DOT__trig2M__DOT__counter_q;
    __Vdly__tb_codificador_manchester__DOT__dut__DOT__trig2M__DOT__counter_q = 0;
    // Body
    __Vdly__tb_codificador_manchester__DOT__dut__DOT__trig2M__DOT__counter_q 
        = vlSelf->tb_codificador_manchester__DOT__dut__DOT__trig2M__DOT__counter_q;
    __Vdly__tb_codificador_manchester__DOT__dut__DOT__state_q 
        = vlSelf->tb_codificador_manchester__DOT__dut__DOT__state_q;
    if (vlSelf->tb_codificador_manchester__DOT__reset_tb) {
        __Vdly__tb_codificador_manchester__DOT__dut__DOT__state_q = 0U;
        vlSelf->tb_codificador_manchester__DOT__dut__DOT__counter_q = 0U;
    } else if (((IData)(vlSelf->tb_codificador_manchester__DOT__dut__DOT__trig2M__DOT__clk_trig) 
                | (0U == (IData)(vlSelf->tb_codificador_manchester__DOT__dut__DOT__state_q)))) {
        __Vdly__tb_codificador_manchester__DOT__dut__DOT__state_q 
            = vlSelf->tb_codificador_manchester__DOT__dut__DOT__state_d;
        vlSelf->tb_codificador_manchester__DOT__dut__DOT__counter_q 
            = vlSelf->tb_codificador_manchester__DOT__dut__DOT__counter_d;
    }
    if (((IData)(vlSelf->tb_codificador_manchester__DOT__reset_tb) 
         | (0U == (IData)(vlSelf->tb_codificador_manchester__DOT__dut__DOT__state_q)))) {
        vlSelf->tb_codificador_manchester__DOT__dut__DOT__trig2M__DOT__clk_trig = 0U;
        __Vdly__tb_codificador_manchester__DOT__dut__DOT__trig2M__DOT__counter_q = 0U;
    } else {
        vlSelf->tb_codificador_manchester__DOT__dut__DOT__trig2M__DOT__clk_trig = 0U;
        __Vdly__tb_codificador_manchester__DOT__dut__DOT__trig2M__DOT__counter_q 
            = vlSelf->tb_codificador_manchester__DOT__dut__DOT__trig2M__DOT__counter_d;
        if ((7U == (IData)(vlSelf->tb_codificador_manchester__DOT__dut__DOT__trig2M__DOT__counter_q))) {
            vlSelf->tb_codificador_manchester__DOT__dut__DOT__trig2M__DOT__clk_trig = 1U;
            __Vdly__tb_codificador_manchester__DOT__dut__DOT__trig2M__DOT__counter_q = 0U;
        }
    }
    vlSelf->tb_codificador_manchester__DOT__dut__DOT__trig2M__DOT__counter_q 
        = __Vdly__tb_codificador_manchester__DOT__dut__DOT__trig2M__DOT__counter_q;
    vlSelf->tb_codificador_manchester__DOT__dut__DOT__state_q 
        = __Vdly__tb_codificador_manchester__DOT__dut__DOT__state_q;
    vlSelf->tb_codificador_manchester__DOT__dut__DOT__trig2M__DOT__counter_d 
        = (7U & ((IData)(1U) + (IData)(vlSelf->tb_codificador_manchester__DOT__dut__DOT__trig2M__DOT__counter_q)));
    vlSelf->tb_codificador_manchester__DOT__sync_tb = 0U;
    vlSelf->tb_codificador_manchester__DOT__dut__DOT__counter_d 
        = (0x3fU & ((IData)(1U) + (IData)(vlSelf->tb_codificador_manchester__DOT__dut__DOT__counter_q)));
    if ((1U & (~ ((IData)(vlSelf->tb_codificador_manchester__DOT__dut__DOT__state_q) 
                  >> 1U)))) {
        if ((1U & (IData)(vlSelf->tb_codificador_manchester__DOT__dut__DOT__state_q))) {
            vlSelf->tb_codificador_manchester__DOT__sync_tb = 1U;
            if ((5U == (IData)(vlSelf->tb_codificador_manchester__DOT__dut__DOT__counter_q))) {
                vlSelf->tb_codificador_manchester__DOT__dut__DOT__counter_d = 0U;
            }
        } else {
            vlSelf->tb_codificador_manchester__DOT__dut__DOT__counter_d = 0U;
        }
    }
}

VL_INLINE_OPT void Vtb_codificador_manchester___024root___nba_comb__TOP__0(Vtb_codificador_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_codificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_codificador_manchester___024root___nba_comb__TOP__0\n"); );
    // Body
    vlSelf->tb_codificador_manchester__DOT__dut__DOT__bits_codificados 
        = ((0xfffffff0U & vlSelf->tb_codificador_manchester__DOT__dut__DOT__bits_codificados) 
           | ((((2U & (IData)(vlSelf->tb_codificador_manchester__DOT__bits_tb))
                 ? 2U : 1U) << 2U) | ((1U & (IData)(vlSelf->tb_codificador_manchester__DOT__bits_tb))
                                       ? 2U : 1U)));
    vlSelf->tb_codificador_manchester__DOT__dut__DOT__bits_codificados 
        = ((0xffffff0fU & vlSelf->tb_codificador_manchester__DOT__dut__DOT__bits_codificados) 
           | ((((8U & (IData)(vlSelf->tb_codificador_manchester__DOT__bits_tb))
                 ? 2U : 1U) << 6U) | (((4U & (IData)(vlSelf->tb_codificador_manchester__DOT__bits_tb))
                                        ? 2U : 1U) 
                                      << 4U)));
    vlSelf->tb_codificador_manchester__DOT__dut__DOT__bits_codificados 
        = ((0xfffff0ffU & vlSelf->tb_codificador_manchester__DOT__dut__DOT__bits_codificados) 
           | ((((0x20U & (IData)(vlSelf->tb_codificador_manchester__DOT__bits_tb))
                 ? 2U : 1U) << 0xaU) | (((0x10U & (IData)(vlSelf->tb_codificador_manchester__DOT__bits_tb))
                                          ? 2U : 1U) 
                                        << 8U)));
    vlSelf->tb_codificador_manchester__DOT__dut__DOT__bits_codificados 
        = ((0xffff0fffU & vlSelf->tb_codificador_manchester__DOT__dut__DOT__bits_codificados) 
           | ((((0x80U & (IData)(vlSelf->tb_codificador_manchester__DOT__bits_tb))
                 ? 2U : 1U) << 0xeU) | (((0x40U & (IData)(vlSelf->tb_codificador_manchester__DOT__bits_tb))
                                          ? 2U : 1U) 
                                        << 0xcU)));
    vlSelf->tb_codificador_manchester__DOT__dut__DOT__bits_codificados 
        = ((0xfff0ffffU & vlSelf->tb_codificador_manchester__DOT__dut__DOT__bits_codificados) 
           | ((((0x200U & (IData)(vlSelf->tb_codificador_manchester__DOT__bits_tb))
                 ? 2U : 1U) << 0x12U) | (((0x100U & (IData)(vlSelf->tb_codificador_manchester__DOT__bits_tb))
                                           ? 2U : 1U) 
                                         << 0x10U)));
    vlSelf->tb_codificador_manchester__DOT__dut__DOT__bits_codificados 
        = ((0xff0fffffU & vlSelf->tb_codificador_manchester__DOT__dut__DOT__bits_codificados) 
           | ((((0x800U & (IData)(vlSelf->tb_codificador_manchester__DOT__bits_tb))
                 ? 2U : 1U) << 0x16U) | (((0x400U & (IData)(vlSelf->tb_codificador_manchester__DOT__bits_tb))
                                           ? 2U : 1U) 
                                         << 0x14U)));
    vlSelf->tb_codificador_manchester__DOT__dut__DOT__bits_codificados 
        = ((0xf0ffffffU & vlSelf->tb_codificador_manchester__DOT__dut__DOT__bits_codificados) 
           | ((((0x2000U & (IData)(vlSelf->tb_codificador_manchester__DOT__bits_tb))
                 ? 2U : 1U) << 0x1aU) | (((0x1000U 
                                           & (IData)(vlSelf->tb_codificador_manchester__DOT__bits_tb))
                                           ? 2U : 1U) 
                                         << 0x18U)));
    vlSelf->tb_codificador_manchester__DOT__dut__DOT__bits_codificados 
        = ((0xfffffffU & vlSelf->tb_codificador_manchester__DOT__dut__DOT__bits_codificados) 
           | ((((0x8000U & (IData)(vlSelf->tb_codificador_manchester__DOT__bits_tb))
                 ? 2U : 1U) << 0x1eU) | (((0x4000U 
                                           & (IData)(vlSelf->tb_codificador_manchester__DOT__bits_tb))
                                           ? 2U : 1U) 
                                         << 0x1cU)));
    vlSelf->tb_codificador_manchester__DOT__dut__DOT__bit_lido = 0U;
    vlSelf->tb_codificador_manchester__DOT__TX_tb = 0U;
    vlSelf->tb_codificador_manchester__DOT__TX_n_tb = 0U;
    if ((2U & (IData)(vlSelf->tb_codificador_manchester__DOT__dut__DOT__state_q))) {
        if ((1U & (IData)(vlSelf->tb_codificador_manchester__DOT__dut__DOT__state_q))) {
            vlSelf->tb_codificador_manchester__DOT__dut__DOT__state_d = 0U;
            vlSelf->tb_codificador_manchester__DOT__dut__DOT__bit_lido 
                = (1U & (~ VL_REDXOR_32(vlSelf->tb_codificador_manchester__DOT__dut__DOT__bits_codificados)));
            vlSelf->tb_codificador_manchester__DOT__TX_n_tb 
                = (1U & (~ (IData)(vlSelf->tb_codificador_manchester__DOT__dut__DOT__bit_lido)));
        } else {
            vlSelf->tb_codificador_manchester__DOT__dut__DOT__state_d 
                = ((0x1fU == (IData)(vlSelf->tb_codificador_manchester__DOT__dut__DOT__counter_q))
                    ? 3U : 2U);
            vlSelf->tb_codificador_manchester__DOT__dut__DOT__bit_lido 
                = (1U & (vlSelf->tb_codificador_manchester__DOT__dut__DOT__bits_codificados 
                         >> (0x1fU & ((- (IData)(vlSelf->tb_codificador_manchester__DOT__dut__DOT__counter_q)) 
                                      - (IData)(1U)))));
            vlSelf->tb_codificador_manchester__DOT__TX_n_tb 
                = (1U & (~ (IData)(vlSelf->tb_codificador_manchester__DOT__dut__DOT__bit_lido)));
        }
        vlSelf->tb_codificador_manchester__DOT__TX_tb 
            = vlSelf->tb_codificador_manchester__DOT__dut__DOT__bit_lido;
    } else if ((1U & (IData)(vlSelf->tb_codificador_manchester__DOT__dut__DOT__state_q))) {
        vlSelf->tb_codificador_manchester__DOT__dut__DOT__state_d 
            = ((5U == (IData)(vlSelf->tb_codificador_manchester__DOT__dut__DOT__counter_q))
                ? 2U : 1U);
        vlSelf->tb_codificador_manchester__DOT__dut__DOT__bit_lido 
            = ((5U >= (7U & (((IData)(6U) - (IData)(vlSelf->tb_codificador_manchester__DOT__dut__DOT__counter_q)) 
                             - (IData)(1U)))) && (1U 
                                                  & (((IData)(vlSelf->tb_codificador_manchester__DOT__sync_t_tb)
                                                       ? 0x38U
                                                       : 7U) 
                                                     >> 
                                                     (7U 
                                                      & (((IData)(6U) 
                                                          - (IData)(vlSelf->tb_codificador_manchester__DOT__dut__DOT__counter_q)) 
                                                         - (IData)(1U))))));
        vlSelf->tb_codificador_manchester__DOT__TX_tb 
            = vlSelf->tb_codificador_manchester__DOT__dut__DOT__bit_lido;
        vlSelf->tb_codificador_manchester__DOT__TX_n_tb 
            = (1U & (~ (IData)(vlSelf->tb_codificador_manchester__DOT__dut__DOT__bit_lido)));
    } else {
        vlSelf->tb_codificador_manchester__DOT__dut__DOT__state_d 
            = ((IData)(vlSelf->tb_codificador_manchester__DOT__gatilho_tb)
                ? 1U : 0U);
    }
}

void Vtb_codificador_manchester___024root___eval_nba(Vtb_codificador_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_codificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_codificador_manchester___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_codificador_manchester___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_codificador_manchester___024root___nba_sequent__TOP__1(vlSelf);
        vlSelf->__Vm_traceActivity[4U] = 1U;
    }
    if ((0x1eULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_codificador_manchester___024root___nba_comb__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[5U] = 1U;
    }
}

void Vtb_codificador_manchester___024root___timing_resume(Vtb_codificador_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_codificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_codificador_manchester___024root___timing_resume\n"); );
    // Body
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_hfb26303d__0.resume("@(posedge tb_codificador_manchester.clk_tb)");
    }
    if ((8ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_hfb2629fc__0.resume("@(negedge tb_codificador_manchester.clk_tb)");
    }
    if ((0x10ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_hbf3a7e19__0.resume("@([changed] ((~ tb_codificador_manchester.TX_tb) & (~ tb_codificador_manchester.TX_n_tb)))");
    }
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VdlySched.resume();
    }
}

void Vtb_codificador_manchester___024root___timing_commit(Vtb_codificador_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_codificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_codificador_manchester___024root___timing_commit\n"); );
    // Body
    if ((! (2ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_hfb26303d__0.commit("@(posedge tb_codificador_manchester.clk_tb)");
    }
    if ((! (8ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_hfb2629fc__0.commit("@(negedge tb_codificador_manchester.clk_tb)");
    }
    if ((! (0x10ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_hbf3a7e19__0.commit("@([changed] ((~ tb_codificador_manchester.TX_tb) & (~ tb_codificador_manchester.TX_n_tb)))");
    }
}

void Vtb_codificador_manchester___024root___eval_triggers__act(Vtb_codificador_manchester___024root* vlSelf);

bool Vtb_codificador_manchester___024root___eval_phase__act(Vtb_codificador_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_codificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_codificador_manchester___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<5> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_codificador_manchester___024root___eval_triggers__act(vlSelf);
    Vtb_codificador_manchester___024root___timing_commit(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        Vtb_codificador_manchester___024root___timing_resume(vlSelf);
        Vtb_codificador_manchester___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_codificador_manchester___024root___eval_phase__nba(Vtb_codificador_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_codificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_codificador_manchester___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_codificador_manchester___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_codificador_manchester___024root___dump_triggers__nba(Vtb_codificador_manchester___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_codificador_manchester___024root___dump_triggers__act(Vtb_codificador_manchester___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_codificador_manchester___024root___eval(Vtb_codificador_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_codificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_codificador_manchester___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vtb_codificador_manchester___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("../tests/tb_codificador_manchester.sv", 3, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_codificador_manchester___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("../tests/tb_codificador_manchester.sv", 3, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (Vtb_codificador_manchester___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (Vtb_codificador_manchester___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_codificador_manchester___024root___eval_debug_assertions(Vtb_codificador_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_codificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_codificador_manchester___024root___eval_debug_assertions\n"); );
}
#endif  // VL_DEBUG
