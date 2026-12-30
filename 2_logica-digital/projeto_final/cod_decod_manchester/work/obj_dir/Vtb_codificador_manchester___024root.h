// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_codificador_manchester.h for the primary calling header

#ifndef VERILATED_VTB_CODIFICADOR_MANCHESTER___024ROOT_H_
#define VERILATED_VTB_CODIFICADOR_MANCHESTER___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_codificador_manchester__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_codificador_manchester___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ tb_codificador_manchester__DOT__clk_tb;
    CData/*0:0*/ tb_codificador_manchester__DOT__reset_tb;
    CData/*0:0*/ tb_codificador_manchester__DOT__sync_t_tb;
    CData/*0:0*/ tb_codificador_manchester__DOT__gatilho_tb;
    CData/*0:0*/ tb_codificador_manchester__DOT__TX_tb;
    CData/*0:0*/ tb_codificador_manchester__DOT__TX_n_tb;
    CData/*0:0*/ tb_codificador_manchester__DOT__sync_tb;
    CData/*5:0*/ tb_codificador_manchester__DOT__dut__DOT__counter_q;
    CData/*5:0*/ tb_codificador_manchester__DOT__dut__DOT__counter_d;
    CData/*0:0*/ tb_codificador_manchester__DOT__dut__DOT__bit_lido;
    CData/*1:0*/ tb_codificador_manchester__DOT__dut__DOT__state_q;
    CData/*1:0*/ tb_codificador_manchester__DOT__dut__DOT__state_d;
    CData/*2:0*/ tb_codificador_manchester__DOT__dut__DOT__trig2M__DOT__counter_q;
    CData/*2:0*/ tb_codificador_manchester__DOT__dut__DOT__trig2M__DOT__counter_d;
    CData/*0:0*/ tb_codificador_manchester__DOT__dut__DOT__trig2M__DOT__clk_trig;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_codificador_manchester__DOT__clk_tb__0;
    CData/*0:0*/ __Vtrigprevexpr_h678d4987__0;
    CData/*0:0*/ __VactDidInit;
    CData/*0:0*/ __VactContinue;
    SData/*15:0*/ tb_codificador_manchester__DOT__bits_tb;
    IData/*31:0*/ tb_codificador_manchester__DOT__unnamedblk1__DOT__i;
    IData/*31:0*/ tb_codificador_manchester__DOT__dut__DOT__bits_codificados;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<IData/*16:0*/, 4> tb_codificador_manchester__DOT__vetor_teste;
    VlUnpacked<CData/*0:0*/, 6> __Vm_traceActivity;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_hfb26303d__0;
    VlTriggerScheduler __VtrigSched_hfb2629fc__0;
    VlTriggerScheduler __VtrigSched_hbf3a7e19__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<5> __VactTriggered;
    VlTriggerVec<5> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_codificador_manchester__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_codificador_manchester___024root(Vtb_codificador_manchester__Syms* symsp, const char* v__name);
    ~Vtb_codificador_manchester___024root();
    VL_UNCOPYABLE(Vtb_codificador_manchester___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
