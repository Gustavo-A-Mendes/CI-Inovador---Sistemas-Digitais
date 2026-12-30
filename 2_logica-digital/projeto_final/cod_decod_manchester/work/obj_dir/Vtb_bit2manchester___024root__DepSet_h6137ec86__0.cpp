// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_bit2manchester.h for the primary calling header

#include "Vtb_bit2manchester__pch.h"
#include "Vtb_bit2manchester__Syms.h"
#include "Vtb_bit2manchester___024root.h"

extern const VlWide<10>/*319:0*/ Vtb_bit2manchester__ConstPool__CONST_h4ae2264d_0;

VL_INLINE_OPT VlCoroutine Vtb_bit2manchester___024root___eval_initial__TOP__Vtiming__0(Vtb_bit2manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_bit2manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bit2manchester___024root___eval_initial__TOP__Vtiming__0\n"); );
    // Init
    VlWide<6>/*191:0*/ __Vtemp_1;
    // Body
    __Vtemp_1[0U] = 0x2e766364U;
    __Vtemp_1[1U] = 0x73746572U;
    __Vtemp_1[2U] = 0x6e636865U;
    __Vtemp_1[3U] = 0x74326d61U;
    __Vtemp_1[4U] = 0x655f6269U;
    __Vtemp_1[5U] = 0x74657374U;
    vlSymsp->_vm_contextp__->dumpfile(VL_CVT_PACK_STR_NW(6, __Vtemp_1));
    vlSymsp->_traceDumpOpen();
    VL_READMEM_N(false, 48, 4, 0, VL_CVT_PACK_STR_NW(10, Vtb_bit2manchester__ConstPool__CONST_h4ae2264d_0)
                 ,  &(vlSelf->tb_bit2manchester__DOT__vetor_teste)
                 , 0, ~0ULL);
    vlSelf->tb_bit2manchester__DOT__bits_tb = (0xffffU 
                                               & (IData)(
                                                         (vlSelf->tb_bit2manchester__DOT__vetor_teste
                                                          [0U] 
                                                          >> 0x20U)));
    vlSelf->tb_bit2manchester__DOT__saida_esperada 
        = (IData)(vlSelf->tb_bit2manchester__DOT__vetor_teste
                  [0U]);
    co_await vlSelf->__VdlySched.delay(0x9c40ULL, nullptr, 
                                       "../tests/tb_bit2manchester.sv", 
                                       35);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    VL_WRITEF("\ndata:  %b \nmanch: %b\n",16,vlSelf->tb_bit2manchester__DOT__bits_tb,
              32,vlSelf->tb_bit2manchester__DOT__manch_bits_tb);
    if (VL_UNLIKELY((vlSelf->tb_bit2manchester__DOT__manch_bits_tb 
                     != vlSelf->tb_bit2manchester__DOT__saida_esperada))) {
        VL_WRITEF("expec: %b\n",32,vlSelf->tb_bit2manchester__DOT__saida_esperada);
        vlSelf->tb_bit2manchester__DOT__errors = ((IData)(1U) 
                                                  + vlSelf->tb_bit2manchester__DOT__errors);
    }
    vlSelf->tb_bit2manchester__DOT__unnamedblk1__DOT__i = 1U;
    vlSelf->tb_bit2manchester__DOT__bits_tb = (0xffffU 
                                               & (IData)(
                                                         (vlSelf->tb_bit2manchester__DOT__vetor_teste
                                                          [1U] 
                                                          >> 0x20U)));
    vlSelf->tb_bit2manchester__DOT__saida_esperada 
        = (IData)(vlSelf->tb_bit2manchester__DOT__vetor_teste
                  [1U]);
    co_await vlSelf->__VdlySched.delay(0x9c40ULL, nullptr, 
                                       "../tests/tb_bit2manchester.sv", 
                                       35);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    VL_WRITEF("\ndata:  %b \nmanch: %b\n",16,vlSelf->tb_bit2manchester__DOT__bits_tb,
              32,vlSelf->tb_bit2manchester__DOT__manch_bits_tb);
    if (VL_UNLIKELY((vlSelf->tb_bit2manchester__DOT__manch_bits_tb 
                     != vlSelf->tb_bit2manchester__DOT__saida_esperada))) {
        VL_WRITEF("expec: %b\n",32,vlSelf->tb_bit2manchester__DOT__saida_esperada);
        vlSelf->tb_bit2manchester__DOT__errors = ((IData)(1U) 
                                                  + vlSelf->tb_bit2manchester__DOT__errors);
    }
    vlSelf->tb_bit2manchester__DOT__unnamedblk1__DOT__i = 2U;
    vlSelf->tb_bit2manchester__DOT__bits_tb = (0xffffU 
                                               & (IData)(
                                                         (vlSelf->tb_bit2manchester__DOT__vetor_teste
                                                          [2U] 
                                                          >> 0x20U)));
    vlSelf->tb_bit2manchester__DOT__saida_esperada 
        = (IData)(vlSelf->tb_bit2manchester__DOT__vetor_teste
                  [2U]);
    co_await vlSelf->__VdlySched.delay(0x9c40ULL, nullptr, 
                                       "../tests/tb_bit2manchester.sv", 
                                       35);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    VL_WRITEF("\ndata:  %b \nmanch: %b\n",16,vlSelf->tb_bit2manchester__DOT__bits_tb,
              32,vlSelf->tb_bit2manchester__DOT__manch_bits_tb);
    if (VL_UNLIKELY((vlSelf->tb_bit2manchester__DOT__manch_bits_tb 
                     != vlSelf->tb_bit2manchester__DOT__saida_esperada))) {
        VL_WRITEF("expec: %b\n",32,vlSelf->tb_bit2manchester__DOT__saida_esperada);
        vlSelf->tb_bit2manchester__DOT__errors = ((IData)(1U) 
                                                  + vlSelf->tb_bit2manchester__DOT__errors);
    }
    vlSelf->tb_bit2manchester__DOT__unnamedblk1__DOT__i = 3U;
    vlSelf->tb_bit2manchester__DOT__bits_tb = (0xffffU 
                                               & (IData)(
                                                         (vlSelf->tb_bit2manchester__DOT__vetor_teste
                                                          [3U] 
                                                          >> 0x20U)));
    vlSelf->tb_bit2manchester__DOT__saida_esperada 
        = (IData)(vlSelf->tb_bit2manchester__DOT__vetor_teste
                  [3U]);
    co_await vlSelf->__VdlySched.delay(0x9c40ULL, nullptr, 
                                       "../tests/tb_bit2manchester.sv", 
                                       35);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    VL_WRITEF("\ndata:  %b \nmanch: %b\n",16,vlSelf->tb_bit2manchester__DOT__bits_tb,
              32,vlSelf->tb_bit2manchester__DOT__manch_bits_tb);
    if (VL_UNLIKELY((vlSelf->tb_bit2manchester__DOT__manch_bits_tb 
                     != vlSelf->tb_bit2manchester__DOT__saida_esperada))) {
        VL_WRITEF("expec: %b\n",32,vlSelf->tb_bit2manchester__DOT__saida_esperada);
        vlSelf->tb_bit2manchester__DOT__errors = ((IData)(1U) 
                                                  + vlSelf->tb_bit2manchester__DOT__errors);
    }
    vlSelf->tb_bit2manchester__DOT__unnamedblk1__DOT__i = 4U;
    if ((0U == vlSelf->tb_bit2manchester__DOT__errors)) {
        VL_WRITEF("PASS\n");
    } else {
        VL_WRITEF("FAIL (total de erros = %11d)\n",
                  32,vlSelf->tb_bit2manchester__DOT__errors);
    }
    VL_FINISH_MT("../tests/tb_bit2manchester.sv", 49, "");
    vlSelf->__Vm_traceActivity[2U] = 1U;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_bit2manchester___024root___dump_triggers__act(Vtb_bit2manchester___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_bit2manchester___024root___eval_triggers__act(Vtb_bit2manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_bit2manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bit2manchester___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.set(0U, vlSelf->__VdlySched.awaitingCurrentTime());
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_bit2manchester___024root___dump_triggers__act(vlSelf);
    }
#endif
}
