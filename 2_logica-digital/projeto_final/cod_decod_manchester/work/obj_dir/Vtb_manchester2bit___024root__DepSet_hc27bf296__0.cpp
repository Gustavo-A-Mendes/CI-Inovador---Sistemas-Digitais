// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_manchester2bit.h for the primary calling header

#include "Vtb_manchester2bit__pch.h"
#include "Vtb_manchester2bit__Syms.h"
#include "Vtb_manchester2bit___024root.h"

extern const VlWide<10>/*319:0*/ Vtb_manchester2bit__ConstPool__CONST_hd021fe36_0;

VL_INLINE_OPT VlCoroutine Vtb_manchester2bit___024root___eval_initial__TOP__Vtiming__0(Vtb_manchester2bit___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_manchester2bit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_manchester2bit___024root___eval_initial__TOP__Vtiming__0\n"); );
    // Init
    VlWide<7>/*223:0*/ __Vtemp_1;
    // Body
    __Vtemp_1[0U] = 0x2e766364U;
    __Vtemp_1[1U] = 0x32626974U;
    __Vtemp_1[2U] = 0x73746572U;
    __Vtemp_1[3U] = 0x6e636865U;
    __Vtemp_1[4U] = 0x625f6d61U;
    __Vtemp_1[5U] = 0x74655f74U;
    __Vtemp_1[6U] = 0x746573U;
    vlSymsp->_vm_contextp__->dumpfile(VL_CVT_PACK_STR_NW(7, __Vtemp_1));
    vlSymsp->_traceDumpOpen();
    VL_READMEM_N(false, 48, 4, 0, VL_CVT_PACK_STR_NW(10, Vtb_manchester2bit__ConstPool__CONST_hd021fe36_0)
                 ,  &(vlSelf->tb_manchester2bit__DOT__vetor_teste)
                 , 0, ~0ULL);
    vlSelf->tb_manchester2bit__DOT__manch_bits_tb = (IData)(
                                                            (vlSelf->tb_manchester2bit__DOT__vetor_teste
                                                             [0U] 
                                                             >> 0x10U));
    vlSelf->tb_manchester2bit__DOT__saida_esperada 
        = (0xffffU & (IData)(vlSelf->tb_manchester2bit__DOT__vetor_teste
                             [0U]));
    co_await vlSelf->__VdlySched.delay(0x9c40ULL, nullptr, 
                                       "../tests/tb_manchester2bit.sv", 
                                       34);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    VL_WRITEF("\nmanch: %b \ndata:  %b\n",32,vlSelf->tb_manchester2bit__DOT__manch_bits_tb,
              16,(IData)(vlSelf->tb_manchester2bit__DOT__bits_tb));
    if (VL_UNLIKELY(((IData)(vlSelf->tb_manchester2bit__DOT__bits_tb) 
                     != (IData)(vlSelf->tb_manchester2bit__DOT__saida_esperada)))) {
        VL_WRITEF("expec: %b\n",16,vlSelf->tb_manchester2bit__DOT__saida_esperada);
        vlSelf->tb_manchester2bit__DOT__errors = ((IData)(1U) 
                                                  + vlSelf->tb_manchester2bit__DOT__errors);
    }
    vlSelf->tb_manchester2bit__DOT__unnamedblk1__DOT__i = 1U;
    vlSelf->tb_manchester2bit__DOT__manch_bits_tb = (IData)(
                                                            (vlSelf->tb_manchester2bit__DOT__vetor_teste
                                                             [1U] 
                                                             >> 0x10U));
    vlSelf->tb_manchester2bit__DOT__saida_esperada 
        = (0xffffU & (IData)(vlSelf->tb_manchester2bit__DOT__vetor_teste
                             [1U]));
    co_await vlSelf->__VdlySched.delay(0x9c40ULL, nullptr, 
                                       "../tests/tb_manchester2bit.sv", 
                                       34);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    VL_WRITEF("\nmanch: %b \ndata:  %b\n",32,vlSelf->tb_manchester2bit__DOT__manch_bits_tb,
              16,(IData)(vlSelf->tb_manchester2bit__DOT__bits_tb));
    if (VL_UNLIKELY(((IData)(vlSelf->tb_manchester2bit__DOT__bits_tb) 
                     != (IData)(vlSelf->tb_manchester2bit__DOT__saida_esperada)))) {
        VL_WRITEF("expec: %b\n",16,vlSelf->tb_manchester2bit__DOT__saida_esperada);
        vlSelf->tb_manchester2bit__DOT__errors = ((IData)(1U) 
                                                  + vlSelf->tb_manchester2bit__DOT__errors);
    }
    vlSelf->tb_manchester2bit__DOT__unnamedblk1__DOT__i = 2U;
    vlSelf->tb_manchester2bit__DOT__manch_bits_tb = (IData)(
                                                            (vlSelf->tb_manchester2bit__DOT__vetor_teste
                                                             [2U] 
                                                             >> 0x10U));
    vlSelf->tb_manchester2bit__DOT__saida_esperada 
        = (0xffffU & (IData)(vlSelf->tb_manchester2bit__DOT__vetor_teste
                             [2U]));
    co_await vlSelf->__VdlySched.delay(0x9c40ULL, nullptr, 
                                       "../tests/tb_manchester2bit.sv", 
                                       34);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    VL_WRITEF("\nmanch: %b \ndata:  %b\n",32,vlSelf->tb_manchester2bit__DOT__manch_bits_tb,
              16,(IData)(vlSelf->tb_manchester2bit__DOT__bits_tb));
    if (VL_UNLIKELY(((IData)(vlSelf->tb_manchester2bit__DOT__bits_tb) 
                     != (IData)(vlSelf->tb_manchester2bit__DOT__saida_esperada)))) {
        VL_WRITEF("expec: %b\n",16,vlSelf->tb_manchester2bit__DOT__saida_esperada);
        vlSelf->tb_manchester2bit__DOT__errors = ((IData)(1U) 
                                                  + vlSelf->tb_manchester2bit__DOT__errors);
    }
    vlSelf->tb_manchester2bit__DOT__unnamedblk1__DOT__i = 3U;
    vlSelf->tb_manchester2bit__DOT__manch_bits_tb = (IData)(
                                                            (vlSelf->tb_manchester2bit__DOT__vetor_teste
                                                             [3U] 
                                                             >> 0x10U));
    vlSelf->tb_manchester2bit__DOT__saida_esperada 
        = (0xffffU & (IData)(vlSelf->tb_manchester2bit__DOT__vetor_teste
                             [3U]));
    co_await vlSelf->__VdlySched.delay(0x9c40ULL, nullptr, 
                                       "../tests/tb_manchester2bit.sv", 
                                       34);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    VL_WRITEF("\nmanch: %b \ndata:  %b\n",32,vlSelf->tb_manchester2bit__DOT__manch_bits_tb,
              16,(IData)(vlSelf->tb_manchester2bit__DOT__bits_tb));
    if (VL_UNLIKELY(((IData)(vlSelf->tb_manchester2bit__DOT__bits_tb) 
                     != (IData)(vlSelf->tb_manchester2bit__DOT__saida_esperada)))) {
        VL_WRITEF("expec: %b\n",16,vlSelf->tb_manchester2bit__DOT__saida_esperada);
        vlSelf->tb_manchester2bit__DOT__errors = ((IData)(1U) 
                                                  + vlSelf->tb_manchester2bit__DOT__errors);
    }
    vlSelf->tb_manchester2bit__DOT__unnamedblk1__DOT__i = 4U;
    if ((0U == vlSelf->tb_manchester2bit__DOT__errors)) {
        VL_WRITEF("PASS\n");
    } else {
        VL_WRITEF("FAIL (total de erros = %11d)\n",
                  32,vlSelf->tb_manchester2bit__DOT__errors);
    }
    VL_FINISH_MT("../tests/tb_manchester2bit.sv", 48, "");
    vlSelf->__Vm_traceActivity[2U] = 1U;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_manchester2bit___024root___dump_triggers__act(Vtb_manchester2bit___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_manchester2bit___024root___eval_triggers__act(Vtb_manchester2bit___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_manchester2bit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_manchester2bit___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.set(0U, vlSelf->__VdlySched.awaitingCurrentTime());
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_manchester2bit___024root___dump_triggers__act(vlSelf);
    }
#endif
}
