// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_cod_decod_manchester.h for the primary calling header

#ifndef VERILATED_VTB_COD_DECOD_MANCHESTER___024ROOT_H_
#define VERILATED_VTB_COD_DECOD_MANCHESTER___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_cod_decod_manchester__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_cod_decod_manchester___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ tb_cod_decod_manchester__DOT__clk_tb;
    CData/*0:0*/ tb_cod_decod_manchester__DOT__reset_tb;
    CData/*0:0*/ tb_cod_decod_manchester__DOT__sync_t_tx;
    CData/*0:0*/ tb_cod_decod_manchester__DOT__gatilho_tx;
    CData/*0:0*/ tb_cod_decod_manchester__DOT__TX_line;
    CData/*0:0*/ tb_cod_decod_manchester__DOT__TX_n_line;
    CData/*0:0*/ tb_cod_decod_manchester__DOT__sync_tx_out;
    CData/*0:0*/ tb_cod_decod_manchester__DOT__erro_ativo;
    CData/*0:0*/ tb_cod_decod_manchester__DOT__dado_valido_rx;
    CData/*0:0*/ tb_cod_decod_manchester__DOT__sync_rx;
    CData/*0:0*/ tb_cod_decod_manchester__DOT__paridade_ok_rx;
    CData/*4:0*/ tb_cod_decod_manchester__DOT__u_cod__DOT__counter_q;
    CData/*4:0*/ tb_cod_decod_manchester__DOT__u_cod__DOT__counter_d;
    CData/*0:0*/ tb_cod_decod_manchester__DOT__u_cod__DOT__bit_lido;
    CData/*1:0*/ tb_cod_decod_manchester__DOT__u_cod__DOT__state_q;
    CData/*1:0*/ tb_cod_decod_manchester__DOT__u_cod__DOT__state_d;
    CData/*2:0*/ tb_cod_decod_manchester__DOT__u_cod__DOT__trig2M__DOT__counter_q;
    CData/*2:0*/ tb_cod_decod_manchester__DOT__u_cod__DOT__trig2M__DOT__counter_d;
    CData/*0:0*/ tb_cod_decod_manchester__DOT__u_cod__DOT__trig2M__DOT__clk_trig;
    CData/*0:0*/ tb_cod_decod_manchester__DOT__u_dec__DOT__inicia_q;
    CData/*0:0*/ tb_cod_decod_manchester__DOT__u_dec__DOT__inicia_d;
    CData/*1:0*/ tb_cod_decod_manchester__DOT__u_dec__DOT__RX_sync;
    CData/*1:0*/ tb_cod_decod_manchester__DOT__u_dec__DOT__RX_n_sync;
    CData/*4:0*/ tb_cod_decod_manchester__DOT__u_dec__DOT__counter_q;
    CData/*4:0*/ tb_cod_decod_manchester__DOT__u_dec__DOT__counter_d;
    CData/*5:0*/ tb_cod_decod_manchester__DOT__u_dec__DOT__sync_codificado_q;
    CData/*5:0*/ tb_cod_decod_manchester__DOT__u_dec__DOT__sync_codificado_d;
    CData/*1:0*/ tb_cod_decod_manchester__DOT__u_dec__DOT__p_codificado_q;
    CData/*1:0*/ tb_cod_decod_manchester__DOT__u_dec__DOT__p_codificado_d;
    CData/*0:0*/ tb_cod_decod_manchester__DOT__u_dec__DOT__nivel_lido;
    CData/*1:0*/ tb_cod_decod_manchester__DOT__u_dec__DOT__state_q;
    CData/*1:0*/ tb_cod_decod_manchester__DOT__u_dec__DOT__state_d;
    CData/*2:0*/ tb_cod_decod_manchester__DOT__u_dec__DOT__trig2M__DOT__counter_q;
    CData/*2:0*/ tb_cod_decod_manchester__DOT__u_dec__DOT__trig2M__DOT__counter_d;
    CData/*0:0*/ tb_cod_decod_manchester__DOT__u_dec__DOT__trig2M__DOT__clk_trig;
    CData/*0:0*/ __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__inj_erro;
    CData/*0:0*/ __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__recebido;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_cod_decod_manchester__DOT__clk_tb__0;
    CData/*0:0*/ __VactContinue;
    SData/*15:0*/ tb_cod_decod_manchester__DOT__bits_tx;
    SData/*15:0*/ tb_cod_decod_manchester__DOT__dado_rx;
    SData/*15:0*/ tb_cod_decod_manchester__DOT__u_dec__DOT__dado_d;
    IData/*31:0*/ tb_cod_decod_manchester__DOT__pass_count;
    IData/*31:0*/ tb_cod_decod_manchester__DOT__fail_count;
    IData/*31:0*/ tb_cod_decod_manchester__DOT____Vrepeat0;
    IData/*31:0*/ tb_cod_decod_manchester__DOT__unnamedblk2__DOT__i;
    IData/*31:0*/ tb_cod_decod_manchester__DOT__u_cod__DOT__bits_codificados;
    IData/*31:0*/ tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_q;
    IData/*31:0*/ tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_d;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<IData/*17:0*/, 8> tb_cod_decod_manchester__DOT__vetor_teste;
    VlUnpacked<CData/*0:0*/, 6> __Vm_traceActivity;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h7568b026__0;
    VlTriggerScheduler __VtrigSched_h7568b0e3__0;
    VlForkSync __Vfork_1__sync;
    VlForkSync __Vfork_2__sync;
    VlForkSync __Vfork_3__sync;
    VlForkSync __Vfork_4__sync;
    VlForkSync __Vfork_5__sync;
    VlForkSync __Vfork_6__sync;
    VlForkSync __Vfork_7__sync;
    VlForkSync __Vfork_8__sync;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<3> __VactTriggered;
    VlTriggerVec<3> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_cod_decod_manchester__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_cod_decod_manchester___024root(Vtb_cod_decod_manchester__Syms* symsp, const char* v__name);
    ~Vtb_cod_decod_manchester___024root();
    VL_UNCOPYABLE(Vtb_cod_decod_manchester___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
