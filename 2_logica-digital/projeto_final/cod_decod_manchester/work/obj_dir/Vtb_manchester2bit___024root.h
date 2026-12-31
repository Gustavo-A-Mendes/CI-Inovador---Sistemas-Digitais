// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_manchester2bit.h for the primary calling header

#ifndef VERILATED_VTB_MANCHESTER2BIT___024ROOT_H_
#define VERILATED_VTB_MANCHESTER2BIT___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_manchester2bit__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_manchester2bit___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VactContinue;
    SData/*15:0*/ tb_manchester2bit__DOT__bits_tb;
    SData/*15:0*/ tb_manchester2bit__DOT__saida_esperada;
    IData/*31:0*/ tb_manchester2bit__DOT__manch_bits_tb;
    IData/*31:0*/ tb_manchester2bit__DOT__errors;
    IData/*31:0*/ tb_manchester2bit__DOT__unnamedblk1__DOT__i;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<QData/*47:0*/, 4> tb_manchester2bit__DOT__vetor_teste;
    VlUnpacked<CData/*0:0*/, 3> __Vm_traceActivity;
    VlDelayScheduler __VdlySched;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_manchester2bit__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_manchester2bit___024root(Vtb_manchester2bit__Syms* symsp, const char* v__name);
    ~Vtb_manchester2bit___024root();
    VL_UNCOPYABLE(Vtb_manchester2bit___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
