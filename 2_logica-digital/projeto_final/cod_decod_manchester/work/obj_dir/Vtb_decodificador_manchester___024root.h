// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_decodificador_manchester.h for the primary calling header

#ifndef VERILATED_VTB_DECODIFICADOR_MANCHESTER___024ROOT_H_
#define VERILATED_VTB_DECODIFICADOR_MANCHESTER___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_decodificador_manchester__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_decodificador_manchester___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ tb_decodificador_manchester__DOT__clk_tb;
    CData/*0:0*/ tb_decodificador_manchester__DOT__reset_tb;
    CData/*0:0*/ tb_decodificador_manchester__DOT__RX_tb;
    CData/*0:0*/ tb_decodificador_manchester__DOT__RX_n_tb;
    CData/*0:0*/ tb_decodificador_manchester__DOT__dado_valido_tb;
    CData/*0:0*/ tb_decodificador_manchester__DOT__sync_tb;
    CData/*0:0*/ tb_decodificador_manchester__DOT__paridade_ok_tb;
    CData/*0:0*/ tb_decodificador_manchester__DOT__dut__DOT__inicia_q;
    CData/*0:0*/ tb_decodificador_manchester__DOT__dut__DOT__inicia_d;
    CData/*1:0*/ tb_decodificador_manchester__DOT__dut__DOT__RX_sync;
    CData/*1:0*/ tb_decodificador_manchester__DOT__dut__DOT__RX_n_sync;
    CData/*4:0*/ tb_decodificador_manchester__DOT__dut__DOT__counter_q;
    CData/*4:0*/ tb_decodificador_manchester__DOT__dut__DOT__counter_d;
    CData/*5:0*/ tb_decodificador_manchester__DOT__dut__DOT__sync_codificado_q;
    CData/*5:0*/ tb_decodificador_manchester__DOT__dut__DOT__sync_codificado_d;
    CData/*1:0*/ tb_decodificador_manchester__DOT__dut__DOT__p_codificado_q;
    CData/*1:0*/ tb_decodificador_manchester__DOT__dut__DOT__p_codificado_d;
    CData/*0:0*/ tb_decodificador_manchester__DOT__dut__DOT__nivel_lido;
    CData/*1:0*/ tb_decodificador_manchester__DOT__dut__DOT__state_q;
    CData/*1:0*/ tb_decodificador_manchester__DOT__dut__DOT__state_d;
    CData/*2:0*/ tb_decodificador_manchester__DOT__dut__DOT__trig2M__DOT__counter_q;
    CData/*2:0*/ tb_decodificador_manchester__DOT__dut__DOT__trig2M__DOT__counter_d;
    CData/*0:0*/ tb_decodificador_manchester__DOT__dut__DOT__trig2M__DOT__clk_trig;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_decodificador_manchester__DOT__clk_tb__0;
    CData/*0:0*/ __VactContinue;
    SData/*15:0*/ tb_decodificador_manchester__DOT__dado_tb;
    SData/*15:0*/ tb_decodificador_manchester__DOT__dut__DOT__dado_d;
    IData/*31:0*/ tb_decodificador_manchester__DOT__unnamedblk2__DOT__i;
    IData/*31:0*/ tb_decodificador_manchester__DOT__dut__DOT__dado_codificado_q;
    IData/*31:0*/ tb_decodificador_manchester__DOT__dut__DOT__dado_codificado_d;
    IData/*31:0*/ __VactIterCount;
    QData/*39:0*/ __Vtask_tb_decodificador_manchester__DOT__envia_frame__0__frame;
    VlUnpacked<QData/*39:0*/, 4> tb_decodificador_manchester__DOT__vetor_teste;
    VlUnpacked<CData/*0:0*/, 3> __Vm_traceActivity;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h55a8ca18__0;
    VlTriggerScheduler __VtrigSched_h55a8cac9__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<3> __VactTriggered;
    VlTriggerVec<3> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_decodificador_manchester__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_decodificador_manchester___024root(Vtb_decodificador_manchester__Syms* symsp, const char* v__name);
    ~Vtb_decodificador_manchester___024root();
    VL_UNCOPYABLE(Vtb_decodificador_manchester___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
