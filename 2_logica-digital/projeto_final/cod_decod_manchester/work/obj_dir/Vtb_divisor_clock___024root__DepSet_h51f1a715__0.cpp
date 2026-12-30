// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_divisor_clock.h for the primary calling header

#include "Vtb_divisor_clock__pch.h"
#include "Vtb_divisor_clock__Syms.h"
#include "Vtb_divisor_clock___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_divisor_clock___024root___eval_initial__TOP__Vtiming__1(Vtb_divisor_clock___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_divisor_clock__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_divisor_clock___024root___eval_initial__TOP__Vtiming__1\n"); );
    // Init
    IData/*31:0*/ tb_divisor_clock__DOT____Vrepeat1;
    tb_divisor_clock__DOT____Vrepeat1 = 0;
    VlWide<6>/*191:0*/ __Vtemp_1;
    // Body
    __Vtemp_1[0U] = 0x2e766364U;
    __Vtemp_1[1U] = 0x6c6f636bU;
    __Vtemp_1[2U] = 0x6f725f63U;
    __Vtemp_1[3U] = 0x69766973U;
    __Vtemp_1[4U] = 0x74655f64U;
    __Vtemp_1[5U] = 0x746573U;
    vlSymsp->_vm_contextp__->dumpfile(VL_CVT_PACK_STR_NW(6, __Vtemp_1));
    vlSymsp->_traceDumpOpen();
    VL_WRITEF("======================================================================\nCLOCK BASE:   16 (Tclk = 62.50)\nNOVO BASE:    1 (Tclk = 1000.00)\n======================================================================\n");
    vlSelf->tb_divisor_clock__DOT__reset_tb = 1U;
    co_await vlSelf->__VtrigSched_h8474da02__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_divisor_clock.clk_i_tb)", 
                                                       "../tests/tb_divisor_clock.sv", 
                                                       34);
    co_await vlSelf->__VtrigSched_h8474da02__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_divisor_clock.clk_i_tb)", 
                                                       "../tests/tb_divisor_clock.sv", 
                                                       34);
    co_await vlSelf->__VtrigSched_h8474da02__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_divisor_clock.clk_i_tb)", 
                                                       "../tests/tb_divisor_clock.sv", 
                                                       34);
    co_await vlSelf->__VtrigSched_h8474dacf__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_divisor_clock.clk_i_tb)", 
                                                       "../tests/tb_divisor_clock.sv", 
                                                       36);
    vlSelf->tb_divisor_clock__DOT__reset_tb = 0U;
    tb_divisor_clock__DOT____Vrepeat1 = 0x64U;
    while (VL_LTS_III(32, 0U, tb_divisor_clock__DOT____Vrepeat1)) {
        co_await vlSelf->__VtrigSched_h8474da02__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_divisor_clock.clk_i_tb)", 
                                                           "../tests/tb_divisor_clock.sv", 
                                                           39);
        tb_divisor_clock__DOT____Vrepeat1 = (tb_divisor_clock__DOT____Vrepeat1 
                                             - (IData)(1U));
    }
    VL_FINISH_MT("../tests/tb_divisor_clock.sv", 41, "");
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_divisor_clock___024root___dump_triggers__act(Vtb_divisor_clock___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_divisor_clock___024root___eval_triggers__act(Vtb_divisor_clock___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_divisor_clock__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_divisor_clock___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.set(0U, ((IData)(vlSelf->tb_divisor_clock__DOT__clk_i_tb) 
                                     != (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_divisor_clock__DOT__clk_i_tb__0)));
    vlSelf->__VactTriggered.set(1U, ((IData)(vlSelf->tb_divisor_clock__DOT__clk_i_tb) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_divisor_clock__DOT__clk_i_tb__0))));
    vlSelf->__VactTriggered.set(2U, vlSelf->__VdlySched.awaitingCurrentTime());
    vlSelf->__VactTriggered.set(3U, ((~ (IData)(vlSelf->tb_divisor_clock__DOT__clk_i_tb)) 
                                     & (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_divisor_clock__DOT__clk_i_tb__0)));
    vlSelf->__Vtrigprevexpr___TOP__tb_divisor_clock__DOT__clk_i_tb__0 
        = vlSelf->tb_divisor_clock__DOT__clk_i_tb;
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->__VactDidInit))))) {
        vlSelf->__VactDidInit = 1U;
        vlSelf->__VactTriggered.set(0U, 1U);
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_divisor_clock___024root___dump_triggers__act(vlSelf);
    }
#endif
}
