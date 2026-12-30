// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_codificador_manchester.h for the primary calling header

#include "Vtb_codificador_manchester__pch.h"
#include "Vtb_codificador_manchester___024root.h"

VL_ATTR_COLD void Vtb_codificador_manchester___024root___eval_static(Vtb_codificador_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_codificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_codificador_manchester___024root___eval_static\n"); );
}

VL_ATTR_COLD void Vtb_codificador_manchester___024root___eval_final(Vtb_codificador_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_codificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_codificador_manchester___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_codificador_manchester___024root___dump_triggers__stl(Vtb_codificador_manchester___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_codificador_manchester___024root___eval_phase__stl(Vtb_codificador_manchester___024root* vlSelf);

VL_ATTR_COLD void Vtb_codificador_manchester___024root___eval_settle(Vtb_codificador_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_codificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_codificador_manchester___024root___eval_settle\n"); );
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelf->__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY((0x64U < __VstlIterCount))) {
#ifdef VL_DEBUG
            Vtb_codificador_manchester___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("../tests/tb_codificador_manchester.sv", 3, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtb_codificador_manchester___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_codificador_manchester___024root___dump_triggers__stl(Vtb_codificador_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_codificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_codificador_manchester___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_codificador_manchester___024root___stl_sequent__TOP__0(Vtb_codificador_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_codificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_codificador_manchester___024root___stl_sequent__TOP__0\n"); );
    // Body
    vlSelf->tb_codificador_manchester__DOT__sync_tb = 0U;
    vlSelf->tb_codificador_manchester__DOT__dut__DOT__trig2M__DOT__counter_d 
        = (7U & ((IData)(1U) + (IData)(vlSelf->tb_codificador_manchester__DOT__dut__DOT__trig2M__DOT__counter_q)));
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

VL_ATTR_COLD void Vtb_codificador_manchester___024root___eval_stl(Vtb_codificador_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_codificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_codificador_manchester___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vtb_codificador_manchester___024root___stl_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->__Vm_traceActivity[0U] = 1U;
    }
}

VL_ATTR_COLD void Vtb_codificador_manchester___024root___eval_triggers__stl(Vtb_codificador_manchester___024root* vlSelf);

VL_ATTR_COLD bool Vtb_codificador_manchester___024root___eval_phase__stl(Vtb_codificador_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_codificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_codificador_manchester___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_codificador_manchester___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        Vtb_codificador_manchester___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_codificador_manchester___024root___dump_triggers__act(Vtb_codificador_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_codificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_codificador_manchester___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @([changed] tb_codificador_manchester.clk_tb)\n");
    }
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(posedge tb_codificador_manchester.clk_tb)\n");
    }
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((8ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 3 is active: @(negedge tb_codificador_manchester.clk_tb)\n");
    }
    if ((0x10ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 4 is active: @([changed] ((~ tb_codificador_manchester.TX_tb) & (~ tb_codificador_manchester.TX_n_tb)))\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_codificador_manchester___024root___dump_triggers__nba(Vtb_codificador_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_codificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_codificador_manchester___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @([changed] tb_codificador_manchester.clk_tb)\n");
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(posedge tb_codificador_manchester.clk_tb)\n");
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((8ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 3 is active: @(negedge tb_codificador_manchester.clk_tb)\n");
    }
    if ((0x10ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 4 is active: @([changed] ((~ tb_codificador_manchester.TX_tb) & (~ tb_codificador_manchester.TX_n_tb)))\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_codificador_manchester___024root___ctor_var_reset(Vtb_codificador_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_codificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_codificador_manchester___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->tb_codificador_manchester__DOT__clk_tb = VL_RAND_RESET_I(1);
    vlSelf->tb_codificador_manchester__DOT__reset_tb = VL_RAND_RESET_I(1);
    vlSelf->tb_codificador_manchester__DOT__bits_tb = VL_RAND_RESET_I(16);
    vlSelf->tb_codificador_manchester__DOT__sync_t_tb = VL_RAND_RESET_I(1);
    vlSelf->tb_codificador_manchester__DOT__gatilho_tb = VL_RAND_RESET_I(1);
    vlSelf->tb_codificador_manchester__DOT__TX_tb = VL_RAND_RESET_I(1);
    vlSelf->tb_codificador_manchester__DOT__TX_n_tb = VL_RAND_RESET_I(1);
    vlSelf->tb_codificador_manchester__DOT__sync_tb = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->tb_codificador_manchester__DOT__vetor_teste[__Vi0] = VL_RAND_RESET_I(17);
    }
    vlSelf->tb_codificador_manchester__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->tb_codificador_manchester__DOT__dut__DOT__counter_q = VL_RAND_RESET_I(6);
    vlSelf->tb_codificador_manchester__DOT__dut__DOT__counter_d = VL_RAND_RESET_I(6);
    vlSelf->tb_codificador_manchester__DOT__dut__DOT__bits_codificados = VL_RAND_RESET_I(32);
    vlSelf->tb_codificador_manchester__DOT__dut__DOT__bit_lido = VL_RAND_RESET_I(1);
    vlSelf->tb_codificador_manchester__DOT__dut__DOT__state_q = VL_RAND_RESET_I(2);
    vlSelf->tb_codificador_manchester__DOT__dut__DOT__state_d = VL_RAND_RESET_I(2);
    vlSelf->tb_codificador_manchester__DOT__dut__DOT__trig2M__DOT__counter_q = VL_RAND_RESET_I(3);
    vlSelf->tb_codificador_manchester__DOT__dut__DOT__trig2M__DOT__counter_d = VL_RAND_RESET_I(3);
    vlSelf->tb_codificador_manchester__DOT__dut__DOT__trig2M__DOT__clk_trig = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__tb_codificador_manchester__DOT__clk_tb__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr_h678d4987__0 = VL_RAND_RESET_I(1);
    vlSelf->__VactDidInit = 0;
    for (int __Vi0 = 0; __Vi0 < 6; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
