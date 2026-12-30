// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_divisor_clock.h for the primary calling header

#include "Vtb_divisor_clock__pch.h"
#include "Vtb_divisor_clock___024root.h"

VlCoroutine Vtb_divisor_clock___024root___eval_initial__TOP__Vtiming__0(Vtb_divisor_clock___024root* vlSelf);
VlCoroutine Vtb_divisor_clock___024root___eval_initial__TOP__Vtiming__1(Vtb_divisor_clock___024root* vlSelf);

void Vtb_divisor_clock___024root___eval_initial(Vtb_divisor_clock___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_divisor_clock__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_divisor_clock___024root___eval_initial\n"); );
    // Body
    Vtb_divisor_clock___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_divisor_clock___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    vlSelf->__Vtrigprevexpr___TOP__tb_divisor_clock__DOT__clk_i_tb__0 
        = vlSelf->tb_divisor_clock__DOT__clk_i_tb;
}

VL_INLINE_OPT VlCoroutine Vtb_divisor_clock___024root___eval_initial__TOP__Vtiming__0(Vtb_divisor_clock___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_divisor_clock__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_divisor_clock___024root___eval_initial__TOP__Vtiming__0\n"); );
    // Body
    vlSelf->tb_divisor_clock__DOT__clk_i_tb = 0U;
    while (1U) {
        co_await vlSelf->__VdlySched.delay(0x7a12ULL, 
                                           nullptr, 
                                           "../tests/tb_divisor_clock.sv", 
                                           21);
        vlSelf->tb_divisor_clock__DOT__clk_i_tb = (1U 
                                                   & (~ (IData)(vlSelf->tb_divisor_clock__DOT__clk_i_tb)));
    }
}

void Vtb_divisor_clock___024root___eval_act(Vtb_divisor_clock___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_divisor_clock__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_divisor_clock___024root___eval_act\n"); );
}

VL_INLINE_OPT void Vtb_divisor_clock___024root___nba_sequent__TOP__0(Vtb_divisor_clock___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_divisor_clock__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_divisor_clock___024root___nba_sequent__TOP__0\n"); );
    // Body
    vlSelf->__Vdly__tb_divisor_clock__DOT__dut__DOT__counter_q 
        = vlSelf->tb_divisor_clock__DOT__dut__DOT__counter_q;
}

VL_INLINE_OPT void Vtb_divisor_clock___024root___nba_sequent__TOP__1(Vtb_divisor_clock___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_divisor_clock__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_divisor_clock___024root___nba_sequent__TOP__1\n"); );
    // Body
    VL_WRITEF("time=%^ \tclk_in=%b \treset=%b \tclk_trig=%b\n",
              64,VL_TIME_UNITED_D(1000),-9,1,(IData)(vlSelf->tb_divisor_clock__DOT__clk_i_tb),
              1,vlSelf->tb_divisor_clock__DOT__reset_tb,
              1,(IData)(vlSelf->tb_divisor_clock__DOT__dut__DOT__clk_trig));
}

VL_INLINE_OPT void Vtb_divisor_clock___024root___nba_sequent__TOP__2(Vtb_divisor_clock___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_divisor_clock__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_divisor_clock___024root___nba_sequent__TOP__2\n"); );
    // Body
    if (vlSelf->tb_divisor_clock__DOT__reset_tb) {
        vlSelf->tb_divisor_clock__DOT__dut__DOT__clk_trig = 0U;
        vlSelf->__Vdly__tb_divisor_clock__DOT__dut__DOT__counter_q = 0U;
    } else {
        vlSelf->tb_divisor_clock__DOT__dut__DOT__clk_trig = 0U;
        vlSelf->__Vdly__tb_divisor_clock__DOT__dut__DOT__counter_q 
            = vlSelf->tb_divisor_clock__DOT__dut__DOT__counter_d;
        if ((0xfU == (IData)(vlSelf->tb_divisor_clock__DOT__dut__DOT__counter_q))) {
            vlSelf->tb_divisor_clock__DOT__dut__DOT__clk_trig = 1U;
            vlSelf->__Vdly__tb_divisor_clock__DOT__dut__DOT__counter_q = 0U;
        }
    }
    vlSelf->tb_divisor_clock__DOT__dut__DOT__counter_q 
        = vlSelf->__Vdly__tb_divisor_clock__DOT__dut__DOT__counter_q;
    vlSelf->tb_divisor_clock__DOT__dut__DOT__counter_d 
        = (0xfU & ((IData)(1U) + (IData)(vlSelf->tb_divisor_clock__DOT__dut__DOT__counter_q)));
}

void Vtb_divisor_clock___024root___eval_nba(Vtb_divisor_clock___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_divisor_clock__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_divisor_clock___024root___eval_nba\n"); );
    // Body
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_divisor_clock___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_divisor_clock___024root___nba_sequent__TOP__1(vlSelf);
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_divisor_clock___024root___nba_sequent__TOP__2(vlSelf);
        vlSelf->__Vm_traceActivity[1U] = 1U;
    }
}

void Vtb_divisor_clock___024root___timing_resume(Vtb_divisor_clock___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_divisor_clock__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_divisor_clock___024root___timing_resume\n"); );
    // Body
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_h8474da02__0.resume("@(posedge tb_divisor_clock.clk_i_tb)");
    }
    if ((8ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_h8474dacf__0.resume("@(negedge tb_divisor_clock.clk_i_tb)");
    }
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VdlySched.resume();
    }
}

void Vtb_divisor_clock___024root___timing_commit(Vtb_divisor_clock___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_divisor_clock__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_divisor_clock___024root___timing_commit\n"); );
    // Body
    if ((! (2ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_h8474da02__0.commit("@(posedge tb_divisor_clock.clk_i_tb)");
    }
    if ((! (8ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_h8474dacf__0.commit("@(negedge tb_divisor_clock.clk_i_tb)");
    }
}

void Vtb_divisor_clock___024root___eval_triggers__act(Vtb_divisor_clock___024root* vlSelf);

bool Vtb_divisor_clock___024root___eval_phase__act(Vtb_divisor_clock___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_divisor_clock__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_divisor_clock___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<4> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_divisor_clock___024root___eval_triggers__act(vlSelf);
    Vtb_divisor_clock___024root___timing_commit(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        Vtb_divisor_clock___024root___timing_resume(vlSelf);
        Vtb_divisor_clock___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_divisor_clock___024root___eval_phase__nba(Vtb_divisor_clock___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_divisor_clock__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_divisor_clock___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_divisor_clock___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_divisor_clock___024root___dump_triggers__nba(Vtb_divisor_clock___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_divisor_clock___024root___dump_triggers__act(Vtb_divisor_clock___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_divisor_clock___024root___eval(Vtb_divisor_clock___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_divisor_clock__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_divisor_clock___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vtb_divisor_clock___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("../tests/tb_divisor_clock.sv", 3, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_divisor_clock___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("../tests/tb_divisor_clock.sv", 3, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (Vtb_divisor_clock___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (Vtb_divisor_clock___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_divisor_clock___024root___eval_debug_assertions(Vtb_divisor_clock___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_divisor_clock__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_divisor_clock___024root___eval_debug_assertions\n"); );
}
#endif  // VL_DEBUG
