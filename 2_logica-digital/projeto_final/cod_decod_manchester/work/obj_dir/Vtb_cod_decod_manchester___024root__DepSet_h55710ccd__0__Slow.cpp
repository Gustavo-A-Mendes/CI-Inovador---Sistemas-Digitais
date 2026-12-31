// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_cod_decod_manchester.h for the primary calling header

#include "Vtb_cod_decod_manchester__pch.h"
#include "Vtb_cod_decod_manchester__Syms.h"
#include "Vtb_cod_decod_manchester___024root.h"

extern const VlWide<8>/*255:0*/ Vtb_cod_decod_manchester__ConstPool__CONST_h47e905f7_0;
extern const VlWide<12>/*383:0*/ Vtb_cod_decod_manchester__ConstPool__CONST_h59949d3b_0;

VL_ATTR_COLD void Vtb_cod_decod_manchester___024root___eval_initial__TOP(Vtb_cod_decod_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root___eval_initial__TOP\n"); );
    // Body
    vlSymsp->_vm_contextp__->dumpfile(VL_CVT_PACK_STR_NW(8, Vtb_cod_decod_manchester__ConstPool__CONST_h47e905f7_0));
    vlSymsp->_traceDumpOpen();
    VL_READMEM_N(false, 18, 8, 0, VL_CVT_PACK_STR_NW(12, Vtb_cod_decod_manchester__ConstPool__CONST_h59949d3b_0)
                 ,  &(vlSelf->tb_cod_decod_manchester__DOT__vetor_teste)
                 , 0, ~0ULL);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cod_decod_manchester___024root___dump_triggers__stl(Vtb_cod_decod_manchester___024root* vlSelf);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_cod_decod_manchester___024root___eval_triggers__stl(Vtb_cod_decod_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root___eval_triggers__stl\n"); );
    // Body
    vlSelf->__VstlTriggered.set(0U, (IData)(vlSelf->__VstlFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_cod_decod_manchester___024root___dump_triggers__stl(vlSelf);
    }
#endif
}
