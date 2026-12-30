// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_bit2manchester.h for the primary calling header

#ifndef VERILATED_VTB_BIT2MANCHESTER___024ROOT_H_
#define VERILATED_VTB_BIT2MANCHESTER___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_bit2manchester__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_bit2manchester___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VactContinue;
    SData/*15:0*/ tb_bit2manchester__DOT__bits_tb;
    IData/*31:0*/ tb_bit2manchester__DOT__manch_bits_tb;
    IData/*31:0*/ tb_bit2manchester__DOT__saida_esperada;
    IData/*31:0*/ tb_bit2manchester__DOT__errors;
    IData/*31:0*/ tb_bit2manchester__DOT__unnamedblk1__DOT__i;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<QData/*47:0*/, 4> tb_bit2manchester__DOT__vetor_teste;
    VlUnpacked<CData/*0:0*/, 3> __Vm_traceActivity;
    VlDelayScheduler __VdlySched;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_bit2manchester__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_bit2manchester___024root(Vtb_bit2manchester__Syms* symsp, const char* v__name);
    ~Vtb_bit2manchester___024root();
    VL_UNCOPYABLE(Vtb_bit2manchester___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
