// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_cod_decod_manchester.h for the primary calling header

#include "Vtb_cod_decod_manchester__pch.h"
#include "Vtb_cod_decod_manchester___024root.h"

VL_ATTR_COLD void Vtb_cod_decod_manchester___024root___eval_static__TOP(Vtb_cod_decod_manchester___024root* vlSelf);

VL_ATTR_COLD void Vtb_cod_decod_manchester___024root___eval_static(Vtb_cod_decod_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root___eval_static\n"); );
    // Body
    Vtb_cod_decod_manchester___024root___eval_static__TOP(vlSelf);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->__Vm_traceActivity[0U] = 1U;
}

VL_ATTR_COLD void Vtb_cod_decod_manchester___024root___eval_static__TOP(Vtb_cod_decod_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root___eval_static__TOP\n"); );
    // Body
    vlSelf->tb_cod_decod_manchester__DOT__pass_count = 0U;
    vlSelf->tb_cod_decod_manchester__DOT__fail_count = 0U;
}

VL_ATTR_COLD void Vtb_cod_decod_manchester___024root___eval_final(Vtb_cod_decod_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cod_decod_manchester___024root___dump_triggers__stl(Vtb_cod_decod_manchester___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_cod_decod_manchester___024root___eval_phase__stl(Vtb_cod_decod_manchester___024root* vlSelf);

VL_ATTR_COLD void Vtb_cod_decod_manchester___024root___eval_settle(Vtb_cod_decod_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root___eval_settle\n"); );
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
            Vtb_cod_decod_manchester___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("../tests/tb_cod_decod_manchester.sv", 3, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtb_cod_decod_manchester___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cod_decod_manchester___024root___dump_triggers__stl(Vtb_cod_decod_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

extern const VlUnpacked<CData/*1:0*/, 512> Vtb_cod_decod_manchester__ConstPool__TABLE_h50930e43_0;
extern const VlUnpacked<CData/*4:0*/, 512> Vtb_cod_decod_manchester__ConstPool__TABLE_h5f440b21_0;
extern const VlUnpacked<CData/*0:0*/, 512> Vtb_cod_decod_manchester__ConstPool__TABLE_h0637b834_0;
extern const VlUnpacked<CData/*0:0*/, 512> Vtb_cod_decod_manchester__ConstPool__TABLE_h2a88345d_0;
extern const VlUnpacked<CData/*0:0*/, 512> Vtb_cod_decod_manchester__ConstPool__TABLE_h910d4aff_0;

VL_ATTR_COLD void Vtb_cod_decod_manchester___024root___stl_sequent__TOP__0(Vtb_cod_decod_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root___stl_sequent__TOP__0\n"); );
    // Init
    SData/*8:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    // Body
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_d 
        = ((0xfffcU & (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_d)) 
           | (((1U != (3U & (vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_q 
                             >> 2U))) << 1U) | (1U 
                                                != 
                                                (3U 
                                                 & vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_q))));
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_d 
        = ((0xfff3U & (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_d)) 
           | (((1U != (3U & (vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_q 
                             >> 6U))) << 3U) | ((1U 
                                                 != 
                                                 (3U 
                                                  & (vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_q 
                                                     >> 4U))) 
                                                << 2U)));
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_d 
        = ((0xffcfU & (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_d)) 
           | (((1U != (3U & (vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_q 
                             >> 0xaU))) << 5U) | ((1U 
                                                   != 
                                                   (3U 
                                                    & (vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_q 
                                                       >> 8U))) 
                                                  << 4U)));
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_d 
        = ((0xff3fU & (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_d)) 
           | (((1U != (3U & (vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_q 
                             >> 0xeU))) << 7U) | ((1U 
                                                   != 
                                                   (3U 
                                                    & (vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_q 
                                                       >> 0xcU))) 
                                                  << 6U)));
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_d 
        = ((0xfcffU & (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_d)) 
           | (((1U != (3U & (vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_q 
                             >> 0x12U))) << 9U) | (
                                                   (1U 
                                                    != 
                                                    (3U 
                                                     & (vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_q 
                                                        >> 0x10U))) 
                                                   << 8U)));
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_d 
        = ((0xf3ffU & (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_d)) 
           | (((1U != (3U & (vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_q 
                             >> 0x16U))) << 0xbU) | 
              ((1U != (3U & (vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_q 
                             >> 0x14U))) << 0xaU)));
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_d 
        = ((0xcfffU & (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_d)) 
           | (((1U != (3U & (vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_q 
                             >> 0x1aU))) << 0xdU) | 
              ((1U != (3U & (vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_q 
                             >> 0x18U))) << 0xcU)));
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_d 
        = ((0x3fffU & (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_d)) 
           | (((1U != (vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_q 
                       >> 0x1eU)) << 0xfU) | ((1U != 
                                               (3U 
                                                & (vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_q 
                                                   >> 0x1cU))) 
                                              << 0xeU)));
    vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__trig2M__DOT__counter_d 
        = (7U & ((IData)(1U) + (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__trig2M__DOT__counter_q)));
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__trig2M__DOT__counter_d 
        = (7U & ((IData)(1U) + (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__trig2M__DOT__counter_q)));
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__counter_d 
        = (0x1fU & ((IData)(1U) + (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__counter_q)));
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__inicia_d 
        = ((1U & ((IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__RX_sync) 
                  >> 1U)) != (1U & ((IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__RX_n_sync) 
                                    >> 1U)));
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__nivel_lido 
        = (2U == ((2U & (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__RX_sync)) 
                  | (1U & ((IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__RX_n_sync) 
                           >> 1U))));
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__sync_codificado_d 
        = vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__sync_codificado_q;
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_d 
        = vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_q;
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__p_codificado_d 
        = vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__p_codificado_q;
    if ((2U & (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__state_q))) {
        if ((1U & (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__state_q))) {
            if ((1U == (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__counter_q))) {
                vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__counter_d = 0U;
                vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__state_d = 0U;
            } else {
                vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__state_d = 3U;
            }
            vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__p_codificado_d 
                = ((2U & ((IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__p_codificado_q) 
                          << 1U)) | (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__nivel_lido));
        } else {
            if ((0x1fU == (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__counter_q))) {
                vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__counter_d = 0U;
                vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__state_d = 3U;
            } else {
                vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__state_d = 2U;
            }
            vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_d 
                = ((vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_q 
                    << 1U) | (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__nivel_lido));
        }
    } else if ((1U & (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__state_q))) {
        if ((5U == (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__counter_q))) {
            vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__counter_d = 0U;
            vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__state_d = 2U;
        } else {
            vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__state_d = 1U;
        }
        vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__sync_codificado_d 
            = ((0x3eU & ((IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__sync_codificado_q) 
                         << 1U)) | (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__nivel_lido));
    } else {
        vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__counter_d = 0U;
        vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__state_d 
            = (((IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__inicia_d) 
                & (~ (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__inicia_q)))
                ? 1U : 0U);
    }
    vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bits_codificados 
        = ((0xfffffff0U & vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bits_codificados) 
           | ((((2U & (IData)(vlSelf->tb_cod_decod_manchester__DOT__bits_tx))
                 ? 2U : 1U) << 2U) | ((1U & (IData)(vlSelf->tb_cod_decod_manchester__DOT__bits_tx))
                                       ? 2U : 1U)));
    vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bits_codificados 
        = ((0xffffff0fU & vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bits_codificados) 
           | ((((8U & (IData)(vlSelf->tb_cod_decod_manchester__DOT__bits_tx))
                 ? 2U : 1U) << 6U) | (((4U & (IData)(vlSelf->tb_cod_decod_manchester__DOT__bits_tx))
                                        ? 2U : 1U) 
                                      << 4U)));
    vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bits_codificados 
        = ((0xfffff0ffU & vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bits_codificados) 
           | ((((0x20U & (IData)(vlSelf->tb_cod_decod_manchester__DOT__bits_tx))
                 ? 2U : 1U) << 0xaU) | (((0x10U & (IData)(vlSelf->tb_cod_decod_manchester__DOT__bits_tx))
                                          ? 2U : 1U) 
                                        << 8U)));
    vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bits_codificados 
        = ((0xffff0fffU & vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bits_codificados) 
           | ((((0x80U & (IData)(vlSelf->tb_cod_decod_manchester__DOT__bits_tx))
                 ? 2U : 1U) << 0xeU) | (((0x40U & (IData)(vlSelf->tb_cod_decod_manchester__DOT__bits_tx))
                                          ? 2U : 1U) 
                                        << 0xcU)));
    vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bits_codificados 
        = ((0xfff0ffffU & vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bits_codificados) 
           | ((((0x200U & (IData)(vlSelf->tb_cod_decod_manchester__DOT__bits_tx))
                 ? 2U : 1U) << 0x12U) | (((0x100U & (IData)(vlSelf->tb_cod_decod_manchester__DOT__bits_tx))
                                           ? 2U : 1U) 
                                         << 0x10U)));
    vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bits_codificados 
        = ((0xff0fffffU & vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bits_codificados) 
           | ((((0x800U & (IData)(vlSelf->tb_cod_decod_manchester__DOT__bits_tx))
                 ? 2U : 1U) << 0x16U) | (((0x400U & (IData)(vlSelf->tb_cod_decod_manchester__DOT__bits_tx))
                                           ? 2U : 1U) 
                                         << 0x14U)));
    vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bits_codificados 
        = ((0xf0ffffffU & vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bits_codificados) 
           | ((((0x2000U & (IData)(vlSelf->tb_cod_decod_manchester__DOT__bits_tx))
                 ? 2U : 1U) << 0x1aU) | (((0x1000U 
                                           & (IData)(vlSelf->tb_cod_decod_manchester__DOT__bits_tx))
                                           ? 2U : 1U) 
                                         << 0x18U)));
    vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bits_codificados 
        = ((0xfffffffU & vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bits_codificados) 
           | ((((0x8000U & (IData)(vlSelf->tb_cod_decod_manchester__DOT__bits_tx))
                 ? 2U : 1U) << 0x1eU) | (((0x4000U 
                                           & (IData)(vlSelf->tb_cod_decod_manchester__DOT__bits_tx))
                                           ? 2U : 1U) 
                                         << 0x1cU)));
    vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bit_lido = 0U;
    if ((2U & (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__state_q))) {
        vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bit_lido 
            = (1U & ((1U & (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__state_q))
                      ? (((1U & VL_REDXOR_16(vlSelf->tb_cod_decod_manchester__DOT__bits_tx))
                           ? 1U : 2U) >> (1U & ((- (IData)((IData)(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__counter_q))) 
                                                - (IData)(1U))))
                      : (vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bits_codificados 
                         >> (0x1fU & ((- (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__counter_q)) 
                                      - (IData)(1U))))));
    } else if ((1U & (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__state_q))) {
        vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bit_lido 
            = ((5U >= (7U & (((IData)(6U) - (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__counter_q)) 
                             - (IData)(1U)))) && (1U 
                                                  & (((IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_t_tx)
                                                       ? 0x38U
                                                       : 7U) 
                                                     >> 
                                                     (7U 
                                                      & (((IData)(6U) 
                                                          - (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__counter_q)) 
                                                         - (IData)(1U))))));
    }
    __Vtableidx1 = (((IData)(vlSelf->tb_cod_decod_manchester__DOT__gatilho_tx) 
                     << 8U) | (((IData)(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bit_lido) 
                                << 7U) | (((IData)(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__state_q) 
                                           << 5U) | (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__counter_q))));
    vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__state_d 
        = Vtb_cod_decod_manchester__ConstPool__TABLE_h50930e43_0
        [__Vtableidx1];
    vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__counter_d 
        = Vtb_cod_decod_manchester__ConstPool__TABLE_h5f440b21_0
        [__Vtableidx1];
    vlSelf->tb_cod_decod_manchester__DOT__sync_tx_out 
        = Vtb_cod_decod_manchester__ConstPool__TABLE_h0637b834_0
        [__Vtableidx1];
    vlSelf->tb_cod_decod_manchester__DOT__TX_line = 
        Vtb_cod_decod_manchester__ConstPool__TABLE_h2a88345d_0
        [__Vtableidx1];
    vlSelf->tb_cod_decod_manchester__DOT__TX_n_line 
        = Vtb_cod_decod_manchester__ConstPool__TABLE_h910d4aff_0
        [__Vtableidx1];
}

VL_ATTR_COLD void Vtb_cod_decod_manchester___024root___eval_stl(Vtb_cod_decod_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vtb_cod_decod_manchester___024root___stl_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->__Vm_traceActivity[0U] = 1U;
    }
}

VL_ATTR_COLD void Vtb_cod_decod_manchester___024root___eval_triggers__stl(Vtb_cod_decod_manchester___024root* vlSelf);

VL_ATTR_COLD bool Vtb_cod_decod_manchester___024root___eval_phase__stl(Vtb_cod_decod_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_cod_decod_manchester___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        Vtb_cod_decod_manchester___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cod_decod_manchester___024root___dump_triggers__act(Vtb_cod_decod_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge tb_cod_decod_manchester.clk_tb)\n");
    }
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @(negedge tb_cod_decod_manchester.clk_tb)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cod_decod_manchester___024root___dump_triggers__nba(Vtb_cod_decod_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge tb_cod_decod_manchester.clk_tb)\n");
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @(negedge tb_cod_decod_manchester.clk_tb)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_cod_decod_manchester___024root___ctor_var_reset(Vtb_cod_decod_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->tb_cod_decod_manchester__DOT__clk_tb = VL_RAND_RESET_I(1);
    vlSelf->tb_cod_decod_manchester__DOT__reset_tb = VL_RAND_RESET_I(1);
    vlSelf->tb_cod_decod_manchester__DOT__bits_tx = VL_RAND_RESET_I(16);
    vlSelf->tb_cod_decod_manchester__DOT__sync_t_tx = VL_RAND_RESET_I(1);
    vlSelf->tb_cod_decod_manchester__DOT__gatilho_tx = VL_RAND_RESET_I(1);
    vlSelf->tb_cod_decod_manchester__DOT__TX_line = VL_RAND_RESET_I(1);
    vlSelf->tb_cod_decod_manchester__DOT__TX_n_line = VL_RAND_RESET_I(1);
    vlSelf->tb_cod_decod_manchester__DOT__sync_tx_out = VL_RAND_RESET_I(1);
    vlSelf->tb_cod_decod_manchester__DOT__erro_ativo = VL_RAND_RESET_I(1);
    vlSelf->tb_cod_decod_manchester__DOT__dado_valido_rx = VL_RAND_RESET_I(1);
    vlSelf->tb_cod_decod_manchester__DOT__dado_rx = VL_RAND_RESET_I(16);
    vlSelf->tb_cod_decod_manchester__DOT__sync_rx = VL_RAND_RESET_I(1);
    vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->tb_cod_decod_manchester__DOT__vetor_teste[__Vi0] = VL_RAND_RESET_I(18);
    }
    vlSelf->tb_cod_decod_manchester__DOT__pass_count = 0;
    vlSelf->tb_cod_decod_manchester__DOT__fail_count = 0;
    vlSelf->tb_cod_decod_manchester__DOT____Vrepeat0 = VL_RAND_RESET_I(32);
    vlSelf->tb_cod_decod_manchester__DOT__unnamedblk2__DOT__i = 0;
    vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__counter_q = VL_RAND_RESET_I(5);
    vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__counter_d = VL_RAND_RESET_I(5);
    vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bits_codificados = VL_RAND_RESET_I(32);
    vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bit_lido = VL_RAND_RESET_I(1);
    vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__state_q = VL_RAND_RESET_I(2);
    vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__state_d = VL_RAND_RESET_I(2);
    vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__trig2M__DOT__counter_q = VL_RAND_RESET_I(3);
    vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__trig2M__DOT__counter_d = VL_RAND_RESET_I(3);
    vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__trig2M__DOT__clk_trig = VL_RAND_RESET_I(1);
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__inicia_q = VL_RAND_RESET_I(1);
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__inicia_d = VL_RAND_RESET_I(1);
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__RX_sync = VL_RAND_RESET_I(2);
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__RX_n_sync = VL_RAND_RESET_I(2);
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_d = VL_RAND_RESET_I(16);
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__counter_q = VL_RAND_RESET_I(5);
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__counter_d = VL_RAND_RESET_I(5);
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__sync_codificado_q = VL_RAND_RESET_I(6);
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__sync_codificado_d = VL_RAND_RESET_I(6);
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_q = VL_RAND_RESET_I(32);
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_d = VL_RAND_RESET_I(32);
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__p_codificado_q = VL_RAND_RESET_I(2);
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__p_codificado_d = VL_RAND_RESET_I(2);
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__nivel_lido = VL_RAND_RESET_I(1);
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__state_q = VL_RAND_RESET_I(2);
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__state_d = VL_RAND_RESET_I(2);
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__trig2M__DOT__counter_q = VL_RAND_RESET_I(3);
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__trig2M__DOT__counter_d = VL_RAND_RESET_I(3);
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__trig2M__DOT__clk_trig = VL_RAND_RESET_I(1);
    vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__inj_erro = VL_RAND_RESET_I(1);
    vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__recebido = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__tb_cod_decod_manchester__DOT__clk_tb__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 6; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
