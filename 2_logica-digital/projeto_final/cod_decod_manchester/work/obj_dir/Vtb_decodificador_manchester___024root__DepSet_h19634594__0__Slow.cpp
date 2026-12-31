// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_decodificador_manchester.h for the primary calling header

#include "Vtb_decodificador_manchester__pch.h"
#include "Vtb_decodificador_manchester__Syms.h"
#include "Vtb_decodificador_manchester___024root.h"

extern const VlWide<9>/*287:0*/ Vtb_decodificador_manchester__ConstPool__CONST_hcf40289d_0;
extern const VlWide<13>/*415:0*/ Vtb_decodificador_manchester__ConstPool__CONST_h8b2d3839_0;

VL_ATTR_COLD void Vtb_decodificador_manchester___024root___eval_initial__TOP(Vtb_decodificador_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_decodificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_decodificador_manchester___024root___eval_initial__TOP\n"); );
    // Body
    vlSymsp->_vm_contextp__->dumpfile(VL_CVT_PACK_STR_NW(9, Vtb_decodificador_manchester__ConstPool__CONST_hcf40289d_0));
    vlSymsp->_traceDumpOpen();
    VL_READMEM_N(false, 40, 4, 0, VL_CVT_PACK_STR_NW(13, Vtb_decodificador_manchester__ConstPool__CONST_h8b2d3839_0)
                 ,  &(vlSelf->tb_decodificador_manchester__DOT__vetor_teste)
                 , 0, ~0ULL);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_decodificador_manchester___024root___dump_triggers__stl(Vtb_decodificador_manchester___024root* vlSelf);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_decodificador_manchester___024root___eval_triggers__stl(Vtb_decodificador_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_decodificador_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_decodificador_manchester___024root___eval_triggers__stl\n"); );
    // Body
    vlSelf->__VstlTriggered.set(0U, (IData)(vlSelf->__VstlFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_decodificador_manchester___024root___dump_triggers__stl(vlSelf);
    }
#endif
}
