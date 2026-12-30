// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_divisor_clock.h for the primary calling header

#ifndef VERILATED_VTB_DIVISOR_CLOCK___024ROOT_H_
#define VERILATED_VTB_DIVISOR_CLOCK___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_divisor_clock__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_divisor_clock___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ tb_divisor_clock__DOT__clk_i_tb;
    CData/*0:0*/ tb_divisor_clock__DOT__reset_tb;
    CData/*3:0*/ tb_divisor_clock__DOT__dut__DOT__counter_q;
    CData/*3:0*/ tb_divisor_clock__DOT__dut__DOT__counter_d;
    CData/*0:0*/ tb_divisor_clock__DOT__dut__DOT__clk_trig;
    CData/*3:0*/ __Vdly__tb_divisor_clock__DOT__dut__DOT__counter_q;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_divisor_clock__DOT__clk_i_tb__0;
    CData/*0:0*/ __VactDidInit;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<CData/*0:0*/, 2> __Vm_traceActivity;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h8474da02__0;
    VlTriggerScheduler __VtrigSched_h8474dacf__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<4> __VactTriggered;
    VlTriggerVec<4> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_divisor_clock__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_divisor_clock___024root(Vtb_divisor_clock__Syms* symsp, const char* v__name);
    ~Vtb_divisor_clock___024root();
    VL_UNCOPYABLE(Vtb_divisor_clock___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
