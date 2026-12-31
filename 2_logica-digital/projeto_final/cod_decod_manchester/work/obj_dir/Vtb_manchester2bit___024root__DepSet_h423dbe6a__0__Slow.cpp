// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_manchester2bit.h for the primary calling header

#include "Vtb_manchester2bit__pch.h"
#include "Vtb_manchester2bit___024root.h"

VL_ATTR_COLD void Vtb_manchester2bit___024root___eval_static__TOP(Vtb_manchester2bit___024root* vlSelf);

VL_ATTR_COLD void Vtb_manchester2bit___024root___eval_static(Vtb_manchester2bit___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_manchester2bit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_manchester2bit___024root___eval_static\n"); );
    // Body
    Vtb_manchester2bit___024root___eval_static__TOP(vlSelf);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->__Vm_traceActivity[0U] = 1U;
}

VL_ATTR_COLD void Vtb_manchester2bit___024root___eval_static__TOP(Vtb_manchester2bit___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_manchester2bit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_manchester2bit___024root___eval_static__TOP\n"); );
    // Body
    vlSelf->tb_manchester2bit__DOT__errors = 0U;
}

VL_ATTR_COLD void Vtb_manchester2bit___024root___eval_final(Vtb_manchester2bit___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_manchester2bit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_manchester2bit___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_manchester2bit___024root___dump_triggers__stl(Vtb_manchester2bit___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_manchester2bit___024root___eval_phase__stl(Vtb_manchester2bit___024root* vlSelf);

VL_ATTR_COLD void Vtb_manchester2bit___024root___eval_settle(Vtb_manchester2bit___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_manchester2bit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_manchester2bit___024root___eval_settle\n"); );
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
            Vtb_manchester2bit___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("../tests/tb_manchester2bit.sv", 3, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtb_manchester2bit___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_manchester2bit___024root___dump_triggers__stl(Vtb_manchester2bit___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_manchester2bit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_manchester2bit___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

void Vtb_manchester2bit___024root___act_sequent__TOP__0(Vtb_manchester2bit___024root* vlSelf);

VL_ATTR_COLD void Vtb_manchester2bit___024root___eval_stl(Vtb_manchester2bit___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_manchester2bit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_manchester2bit___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vtb_manchester2bit___024root___act_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD void Vtb_manchester2bit___024root___eval_triggers__stl(Vtb_manchester2bit___024root* vlSelf);

VL_ATTR_COLD bool Vtb_manchester2bit___024root___eval_phase__stl(Vtb_manchester2bit___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_manchester2bit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_manchester2bit___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_manchester2bit___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        Vtb_manchester2bit___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_manchester2bit___024root___dump_triggers__act(Vtb_manchester2bit___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_manchester2bit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_manchester2bit___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_manchester2bit___024root___dump_triggers__nba(Vtb_manchester2bit___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_manchester2bit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_manchester2bit___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_manchester2bit___024root___ctor_var_reset(Vtb_manchester2bit___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_manchester2bit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_manchester2bit___024root___ctor_var_reset\n"); );
    // Body
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->tb_manchester2bit__DOT__vetor_teste[__Vi0] = VL_RAND_RESET_Q(48);
    }
    vlSelf->tb_manchester2bit__DOT__manch_bits_tb = VL_RAND_RESET_I(32);
    vlSelf->tb_manchester2bit__DOT__bits_tb = VL_RAND_RESET_I(16);
    vlSelf->tb_manchester2bit__DOT__saida_esperada = VL_RAND_RESET_I(16);
    vlSelf->tb_manchester2bit__DOT__errors = 0;
    vlSelf->tb_manchester2bit__DOT__unnamedblk1__DOT__i = 0;
    for (int __Vi0 = 0; __Vi0 < 3; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
