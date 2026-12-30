// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_codificador_manchester.h for the primary calling header

#include "Vtb_codificador_manchester__pch.h"
#include "Vtb_codificador_manchester__Syms.h"
#include "Vtb_codificador_manchester___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_codificador_manchester___024root___dump_triggers__act(Vtb_codificador_manchester___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_codificador_manchester___024root___eval_triggers__act(Vtb_codificador_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_codificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_codificador_manchester___024root___eval_triggers__act\n"); );
    // Body
    CData/*0:0*/ __Vtrigcurrexpr_h678d4987__0;
    __Vtrigcurrexpr_h678d4987__0 = 0;
    __Vtrigcurrexpr_h678d4987__0 = (1U & ((~ (IData)(vlSelf->tb_codificador_manchester__DOT__TX_tb)) 
                                          & (~ (IData)(vlSelf->tb_codificador_manchester__DOT__TX_n_tb))));
    vlSelf->__VactTriggered.set(0U, ((IData)(vlSelf->tb_codificador_manchester__DOT__clk_tb) 
                                     != (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_codificador_manchester__DOT__clk_tb__0)));
    vlSelf->__VactTriggered.set(1U, ((IData)(vlSelf->tb_codificador_manchester__DOT__clk_tb) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_codificador_manchester__DOT__clk_tb__0))));
    vlSelf->__VactTriggered.set(2U, vlSelf->__VdlySched.awaitingCurrentTime());
    vlSelf->__VactTriggered.set(3U, ((~ (IData)(vlSelf->tb_codificador_manchester__DOT__clk_tb)) 
                                     & (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_codificador_manchester__DOT__clk_tb__0)));
    vlSelf->__VactTriggered.set(4U, ((IData)(__Vtrigcurrexpr_h678d4987__0) 
                                     != (IData)(vlSelf->__Vtrigprevexpr_h678d4987__0)));
    vlSelf->__Vtrigprevexpr___TOP__tb_codificador_manchester__DOT__clk_tb__0 
        = vlSelf->tb_codificador_manchester__DOT__clk_tb;
    vlSelf->__Vtrigprevexpr_h678d4987__0 = __Vtrigcurrexpr_h678d4987__0;
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->__VactDidInit))))) {
        vlSelf->__VactDidInit = 1U;
        vlSelf->__VactTriggered.set(0U, 1U);
        vlSelf->__VactTriggered.set(4U, 1U);
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_codificador_manchester___024root___dump_triggers__act(vlSelf);
    }
#endif
}
