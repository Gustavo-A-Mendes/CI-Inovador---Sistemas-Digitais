// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_bit2manchester.h for the primary calling header

#include "Vtb_bit2manchester__pch.h"
#include "Vtb_bit2manchester___024root.h"

VlCoroutine Vtb_bit2manchester___024root___eval_initial__TOP__Vtiming__0(Vtb_bit2manchester___024root* vlSelf);

void Vtb_bit2manchester___024root___eval_initial(Vtb_bit2manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_bit2manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bit2manchester___024root___eval_initial\n"); );
    // Body
    vlSelf->__Vm_traceActivity[1U] = 1U;
    Vtb_bit2manchester___024root___eval_initial__TOP__Vtiming__0(vlSelf);
}

VL_INLINE_OPT void Vtb_bit2manchester___024root___act_sequent__TOP__0(Vtb_bit2manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_bit2manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bit2manchester___024root___act_sequent__TOP__0\n"); );
    // Body
    vlSelf->tb_bit2manchester__DOT__manch_bits_tb = 
        ((0xfffffff0U & vlSelf->tb_bit2manchester__DOT__manch_bits_tb) 
         | ((((2U & (IData)(vlSelf->tb_bit2manchester__DOT__bits_tb))
               ? 2U : 1U) << 2U) | ((1U & (IData)(vlSelf->tb_bit2manchester__DOT__bits_tb))
                                     ? 2U : 1U)));
    vlSelf->tb_bit2manchester__DOT__manch_bits_tb = 
        ((0xffffff0fU & vlSelf->tb_bit2manchester__DOT__manch_bits_tb) 
         | ((((8U & (IData)(vlSelf->tb_bit2manchester__DOT__bits_tb))
               ? 2U : 1U) << 6U) | (((4U & (IData)(vlSelf->tb_bit2manchester__DOT__bits_tb))
                                      ? 2U : 1U) << 4U)));
    vlSelf->tb_bit2manchester__DOT__manch_bits_tb = 
        ((0xfffff0ffU & vlSelf->tb_bit2manchester__DOT__manch_bits_tb) 
         | ((((0x20U & (IData)(vlSelf->tb_bit2manchester__DOT__bits_tb))
               ? 2U : 1U) << 0xaU) | (((0x10U & (IData)(vlSelf->tb_bit2manchester__DOT__bits_tb))
                                        ? 2U : 1U) 
                                      << 8U)));
    vlSelf->tb_bit2manchester__DOT__manch_bits_tb = 
        ((0xffff0fffU & vlSelf->tb_bit2manchester__DOT__manch_bits_tb) 
         | ((((0x80U & (IData)(vlSelf->tb_bit2manchester__DOT__bits_tb))
               ? 2U : 1U) << 0xeU) | (((0x40U & (IData)(vlSelf->tb_bit2manchester__DOT__bits_tb))
                                        ? 2U : 1U) 
                                      << 0xcU)));
    vlSelf->tb_bit2manchester__DOT__manch_bits_tb = 
        ((0xfff0ffffU & vlSelf->tb_bit2manchester__DOT__manch_bits_tb) 
         | ((((0x200U & (IData)(vlSelf->tb_bit2manchester__DOT__bits_tb))
               ? 2U : 1U) << 0x12U) | (((0x100U & (IData)(vlSelf->tb_bit2manchester__DOT__bits_tb))
                                         ? 2U : 1U) 
                                       << 0x10U)));
    vlSelf->tb_bit2manchester__DOT__manch_bits_tb = 
        ((0xff0fffffU & vlSelf->tb_bit2manchester__DOT__manch_bits_tb) 
         | ((((0x800U & (IData)(vlSelf->tb_bit2manchester__DOT__bits_tb))
               ? 2U : 1U) << 0x16U) | (((0x400U & (IData)(vlSelf->tb_bit2manchester__DOT__bits_tb))
                                         ? 2U : 1U) 
                                       << 0x14U)));
    vlSelf->tb_bit2manchester__DOT__manch_bits_tb = 
        ((0xf0ffffffU & vlSelf->tb_bit2manchester__DOT__manch_bits_tb) 
         | ((((0x2000U & (IData)(vlSelf->tb_bit2manchester__DOT__bits_tb))
               ? 2U : 1U) << 0x1aU) | (((0x1000U & (IData)(vlSelf->tb_bit2manchester__DOT__bits_tb))
                                         ? 2U : 1U) 
                                       << 0x18U)));
    vlSelf->tb_bit2manchester__DOT__manch_bits_tb = 
        ((0xfffffffU & vlSelf->tb_bit2manchester__DOT__manch_bits_tb) 
         | ((((0x8000U & (IData)(vlSelf->tb_bit2manchester__DOT__bits_tb))
               ? 2U : 1U) << 0x1eU) | (((0x4000U & (IData)(vlSelf->tb_bit2manchester__DOT__bits_tb))
                                         ? 2U : 1U) 
                                       << 0x1cU)));
}

void Vtb_bit2manchester___024root___eval_act(Vtb_bit2manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_bit2manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bit2manchester___024root___eval_act\n"); );
    // Body
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        Vtb_bit2manchester___024root___act_sequent__TOP__0(vlSelf);
    }
}

void Vtb_bit2manchester___024root___eval_nba(Vtb_bit2manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_bit2manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bit2manchester___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_bit2manchester___024root___act_sequent__TOP__0(vlSelf);
    }
}

void Vtb_bit2manchester___024root___timing_resume(Vtb_bit2manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_bit2manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bit2manchester___024root___timing_resume\n"); );
    // Body
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VdlySched.resume();
    }
}

void Vtb_bit2manchester___024root___eval_triggers__act(Vtb_bit2manchester___024root* vlSelf);

bool Vtb_bit2manchester___024root___eval_phase__act(Vtb_bit2manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_bit2manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bit2manchester___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<1> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_bit2manchester___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        Vtb_bit2manchester___024root___timing_resume(vlSelf);
        Vtb_bit2manchester___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_bit2manchester___024root___eval_phase__nba(Vtb_bit2manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_bit2manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bit2manchester___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_bit2manchester___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_bit2manchester___024root___dump_triggers__nba(Vtb_bit2manchester___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_bit2manchester___024root___dump_triggers__act(Vtb_bit2manchester___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_bit2manchester___024root___eval(Vtb_bit2manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_bit2manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bit2manchester___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vtb_bit2manchester___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("../tests/tb_bit2manchester.sv", 3, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_bit2manchester___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("../tests/tb_bit2manchester.sv", 3, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (Vtb_bit2manchester___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (Vtb_bit2manchester___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_bit2manchester___024root___eval_debug_assertions(Vtb_bit2manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_bit2manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bit2manchester___024root___eval_debug_assertions\n"); );
}
#endif  // VL_DEBUG
