// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_cod_decod_manchester.h for the primary calling header

#include "Vtb_cod_decod_manchester__pch.h"
#include "Vtb_cod_decod_manchester___024root.h"

VL_ATTR_COLD void Vtb_cod_decod_manchester___024root___eval_initial__TOP(Vtb_cod_decod_manchester___024root* vlSelf);
VlCoroutine Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__0(Vtb_cod_decod_manchester___024root* vlSelf);
VlCoroutine Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1(Vtb_cod_decod_manchester___024root* vlSelf);

void Vtb_cod_decod_manchester___024root___eval_initial(Vtb_cod_decod_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root___eval_initial\n"); );
    // Body
    Vtb_cod_decod_manchester___024root___eval_initial__TOP(vlSelf);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    vlSelf->__Vtrigprevexpr___TOP__tb_cod_decod_manchester__DOT__clk_tb__0 
        = vlSelf->tb_cod_decod_manchester__DOT__clk_tb;
}

VL_INLINE_OPT VlCoroutine Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__0(Vtb_cod_decod_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__0\n"); );
    // Body
    vlSelf->tb_cod_decod_manchester__DOT__clk_tb = 0U;
    while (1U) {
        co_await vlSelf->__VdlySched.delay(0x7a12ULL, 
                                           nullptr, 
                                           "../tests/tb_cod_decod_manchester.sv", 
                                           85);
        vlSelf->tb_cod_decod_manchester__DOT__clk_tb 
            = (1U & (~ (IData)(vlSelf->tb_cod_decod_manchester__DOT__clk_tb)));
    }
}

VlCoroutine Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_1__0(Vtb_cod_decod_manchester___024root* vlSelf);
VlCoroutine Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_1__1(Vtb_cod_decod_manchester___024root* vlSelf);
VlCoroutine Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_2__0(Vtb_cod_decod_manchester___024root* vlSelf);
VlCoroutine Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_2__1(Vtb_cod_decod_manchester___024root* vlSelf);
VlCoroutine Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_3__0(Vtb_cod_decod_manchester___024root* vlSelf);
VlCoroutine Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_3__1(Vtb_cod_decod_manchester___024root* vlSelf);
VlCoroutine Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_4__0(Vtb_cod_decod_manchester___024root* vlSelf);
VlCoroutine Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_4__1(Vtb_cod_decod_manchester___024root* vlSelf);
VlCoroutine Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_5__0(Vtb_cod_decod_manchester___024root* vlSelf);
VlCoroutine Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_5__1(Vtb_cod_decod_manchester___024root* vlSelf);
VlCoroutine Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_6__0(Vtb_cod_decod_manchester___024root* vlSelf);
VlCoroutine Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_6__1(Vtb_cod_decod_manchester___024root* vlSelf);
VlCoroutine Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_7__0(Vtb_cod_decod_manchester___024root* vlSelf);
VlCoroutine Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_7__1(Vtb_cod_decod_manchester___024root* vlSelf);
VlCoroutine Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_8__0(Vtb_cod_decod_manchester___024root* vlSelf);
VlCoroutine Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_8__1(Vtb_cod_decod_manchester___024root* vlSelf);

VL_INLINE_OPT VlCoroutine Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1(Vtb_cod_decod_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1\n"); );
    // Init
    IData/*31:0*/ __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx;
    __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx = 0;
    CData/*0:0*/ __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_sync;
    __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_sync = 0;
    SData/*15:0*/ __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_bits;
    __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_bits = 0;
    // Body
    vlSelf->tb_cod_decod_manchester__DOT__reset_tb = 1U;
    vlSelf->tb_cod_decod_manchester__DOT__bits_tx = 0U;
    vlSelf->tb_cod_decod_manchester__DOT__sync_t_tx = 0U;
    vlSelf->tb_cod_decod_manchester__DOT__gatilho_tx = 0U;
    vlSelf->tb_cod_decod_manchester__DOT__erro_ativo = 0U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       187);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       187);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b0e3__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       188);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_cod_decod_manchester__DOT__reset_tb = 0U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       191);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VdlySched.delay(0x7d0ULL, nullptr, 
                                       "../tests/tb_cod_decod_manchester.sv", 
                                       192);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_bits 
        = (0xffffU & vlSelf->tb_cod_decod_manchester__DOT__vetor_teste
           [0U]);
    __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_sync 
        = (1U & (vlSelf->tb_cod_decod_manchester__DOT__vetor_teste
                 [0U] >> 0x10U));
    vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__inj_erro 
        = (1U & (vlSelf->tb_cod_decod_manchester__DOT__vetor_teste
                 [0U] >> 0x11U));
    __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx = 0U;
    vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__recebido = 0U;
    vlSelf->tb_cod_decod_manchester__DOT__erro_ativo = 0U;
    vlSelf->tb_cod_decod_manchester__DOT__sync_t_tx 
        = __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_sync;
    vlSelf->tb_cod_decod_manchester__DOT__bits_tx = __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_bits;
    vlSelf->tb_cod_decod_manchester__DOT__gatilho_tx = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       113);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VdlySched.delay(0x7d0ULL, nullptr, 
                                       "../tests/tb_cod_decod_manchester.sv", 
                                       114);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_cod_decod_manchester__DOT__gatilho_tx = 0U;
    vlSelf->__Vfork_1__sync.init(2U, nullptr);
    Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_1__0(vlSelf);
    Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_1__1(vlSelf);
    co_await vlSelf->__Vfork_1__sync.join(nullptr, 
                                          "../tests/tb_cod_decod_manchester.sv", 
                                          118);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (VL_LIKELY(vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__recebido)) {
        if (vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__inj_erro) {
            if (((((IData)(vlSelf->tb_cod_decod_manchester__DOT__dado_rx) 
                   == (IData)(__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_bits)) 
                  & ((IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx) 
                     == (IData)(__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_sync))) 
                 & (~ (IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx)))) {
                VL_WRITEF("[PASS] Frame %0d (ERRO INJETADO) | sync=%b dado=%x paridade_ok=%b (erro detectado!)\n",
                          32,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx,
                          1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx),
                          16,vlSelf->tb_cod_decod_manchester__DOT__dado_rx,
                          1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx));
                vlSelf->tb_cod_decod_manchester__DOT__pass_count 
                    = ((IData)(1U) + vlSelf->tb_cod_decod_manchester__DOT__pass_count);
            } else {
                VL_WRITEF("[FAIL] Frame %0d (ERRO INJETADO) | Esperado: paridade_ok=0 | Obtido: sync=%b dado=%x paridade_ok=%b\n",
                          32,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx,
                          1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx),
                          16,vlSelf->tb_cod_decod_manchester__DOT__dado_rx,
                          1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx));
                vlSelf->tb_cod_decod_manchester__DOT__fail_count 
                    = ((IData)(1U) + vlSelf->tb_cod_decod_manchester__DOT__fail_count);
            }
        } else if (((((IData)(vlSelf->tb_cod_decod_manchester__DOT__dado_rx) 
                      == (IData)(__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_bits)) 
                     & ((IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx) 
                        == (IData)(__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_sync))) 
                    & (IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx))) {
            VL_WRITEF("[PASS] Frame %0d | sync=%b dado=%x paridade_ok=%b\n",
                      32,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx,
                      1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx),
                      16,vlSelf->tb_cod_decod_manchester__DOT__dado_rx,
                      1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx));
            vlSelf->tb_cod_decod_manchester__DOT__pass_count 
                = ((IData)(1U) + vlSelf->tb_cod_decod_manchester__DOT__pass_count);
        } else {
            VL_WRITEF("[FAIL] Frame %0d | Esperado: sync=%b dado=%x paridade_ok=1 | Obtido: sync=%b dado=%x paridade_ok=%b\n",
                      32,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx,
                      1,(IData)(__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_sync),
                      16,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_bits,
                      1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx),
                      16,vlSelf->tb_cod_decod_manchester__DOT__dado_rx,
                      1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx));
            vlSelf->tb_cod_decod_manchester__DOT__fail_count 
                = ((IData)(1U) + vlSelf->tb_cod_decod_manchester__DOT__fail_count);
        }
    } else {
        VL_WRITEF("[FAIL] Frame %0d | TIMEOUT aguardando dado_valido!\n",
                  32,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx);
        vlSelf->tb_cod_decod_manchester__DOT__fail_count 
            = ((IData)(1U) + vlSelf->tb_cod_decod_manchester__DOT__fail_count);
    }
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_cod_decod_manchester__DOT__unnamedblk2__DOT__i = 1U;
    __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_bits 
        = (0xffffU & vlSelf->tb_cod_decod_manchester__DOT__vetor_teste
           [1U]);
    __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_sync 
        = (1U & (vlSelf->tb_cod_decod_manchester__DOT__vetor_teste
                 [1U] >> 0x10U));
    vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__inj_erro 
        = (1U & (vlSelf->tb_cod_decod_manchester__DOT__vetor_teste
                 [1U] >> 0x11U));
    __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx = 1U;
    vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__recebido = 0U;
    vlSelf->tb_cod_decod_manchester__DOT__erro_ativo = 0U;
    vlSelf->tb_cod_decod_manchester__DOT__sync_t_tx 
        = __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_sync;
    vlSelf->tb_cod_decod_manchester__DOT__bits_tx = __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_bits;
    vlSelf->tb_cod_decod_manchester__DOT__gatilho_tx = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       113);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VdlySched.delay(0x7d0ULL, nullptr, 
                                       "../tests/tb_cod_decod_manchester.sv", 
                                       114);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_cod_decod_manchester__DOT__gatilho_tx = 0U;
    vlSelf->__Vfork_2__sync.init(2U, nullptr);
    Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_2__0(vlSelf);
    Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_2__1(vlSelf);
    co_await vlSelf->__Vfork_2__sync.join(nullptr, 
                                          "../tests/tb_cod_decod_manchester.sv", 
                                          118);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (VL_LIKELY(vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__recebido)) {
        if (vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__inj_erro) {
            if (((((IData)(vlSelf->tb_cod_decod_manchester__DOT__dado_rx) 
                   == (IData)(__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_bits)) 
                  & ((IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx) 
                     == (IData)(__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_sync))) 
                 & (~ (IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx)))) {
                VL_WRITEF("[PASS] Frame %0d (ERRO INJETADO) | sync=%b dado=%x paridade_ok=%b (erro detectado!)\n",
                          32,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx,
                          1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx),
                          16,vlSelf->tb_cod_decod_manchester__DOT__dado_rx,
                          1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx));
                vlSelf->tb_cod_decod_manchester__DOT__pass_count 
                    = ((IData)(1U) + vlSelf->tb_cod_decod_manchester__DOT__pass_count);
            } else {
                VL_WRITEF("[FAIL] Frame %0d (ERRO INJETADO) | Esperado: paridade_ok=0 | Obtido: sync=%b dado=%x paridade_ok=%b\n",
                          32,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx,
                          1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx),
                          16,vlSelf->tb_cod_decod_manchester__DOT__dado_rx,
                          1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx));
                vlSelf->tb_cod_decod_manchester__DOT__fail_count 
                    = ((IData)(1U) + vlSelf->tb_cod_decod_manchester__DOT__fail_count);
            }
        } else if (((((IData)(vlSelf->tb_cod_decod_manchester__DOT__dado_rx) 
                      == (IData)(__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_bits)) 
                     & ((IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx) 
                        == (IData)(__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_sync))) 
                    & (IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx))) {
            VL_WRITEF("[PASS] Frame %0d | sync=%b dado=%x paridade_ok=%b\n",
                      32,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx,
                      1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx),
                      16,vlSelf->tb_cod_decod_manchester__DOT__dado_rx,
                      1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx));
            vlSelf->tb_cod_decod_manchester__DOT__pass_count 
                = ((IData)(1U) + vlSelf->tb_cod_decod_manchester__DOT__pass_count);
        } else {
            VL_WRITEF("[FAIL] Frame %0d | Esperado: sync=%b dado=%x paridade_ok=1 | Obtido: sync=%b dado=%x paridade_ok=%b\n",
                      32,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx,
                      1,(IData)(__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_sync),
                      16,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_bits,
                      1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx),
                      16,vlSelf->tb_cod_decod_manchester__DOT__dado_rx,
                      1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx));
            vlSelf->tb_cod_decod_manchester__DOT__fail_count 
                = ((IData)(1U) + vlSelf->tb_cod_decod_manchester__DOT__fail_count);
        }
    } else {
        VL_WRITEF("[FAIL] Frame %0d | TIMEOUT aguardando dado_valido!\n",
                  32,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx);
        vlSelf->tb_cod_decod_manchester__DOT__fail_count 
            = ((IData)(1U) + vlSelf->tb_cod_decod_manchester__DOT__fail_count);
    }
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_cod_decod_manchester__DOT__unnamedblk2__DOT__i = 2U;
    __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_bits 
        = (0xffffU & vlSelf->tb_cod_decod_manchester__DOT__vetor_teste
           [2U]);
    __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_sync 
        = (1U & (vlSelf->tb_cod_decod_manchester__DOT__vetor_teste
                 [2U] >> 0x10U));
    vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__inj_erro 
        = (1U & (vlSelf->tb_cod_decod_manchester__DOT__vetor_teste
                 [2U] >> 0x11U));
    __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx = 2U;
    vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__recebido = 0U;
    vlSelf->tb_cod_decod_manchester__DOT__erro_ativo = 0U;
    vlSelf->tb_cod_decod_manchester__DOT__sync_t_tx 
        = __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_sync;
    vlSelf->tb_cod_decod_manchester__DOT__bits_tx = __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_bits;
    vlSelf->tb_cod_decod_manchester__DOT__gatilho_tx = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       113);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VdlySched.delay(0x7d0ULL, nullptr, 
                                       "../tests/tb_cod_decod_manchester.sv", 
                                       114);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_cod_decod_manchester__DOT__gatilho_tx = 0U;
    vlSelf->__Vfork_3__sync.init(2U, nullptr);
    Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_3__0(vlSelf);
    Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_3__1(vlSelf);
    co_await vlSelf->__Vfork_3__sync.join(nullptr, 
                                          "../tests/tb_cod_decod_manchester.sv", 
                                          118);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (VL_LIKELY(vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__recebido)) {
        if (vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__inj_erro) {
            if (((((IData)(vlSelf->tb_cod_decod_manchester__DOT__dado_rx) 
                   == (IData)(__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_bits)) 
                  & ((IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx) 
                     == (IData)(__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_sync))) 
                 & (~ (IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx)))) {
                VL_WRITEF("[PASS] Frame %0d (ERRO INJETADO) | sync=%b dado=%x paridade_ok=%b (erro detectado!)\n",
                          32,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx,
                          1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx),
                          16,vlSelf->tb_cod_decod_manchester__DOT__dado_rx,
                          1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx));
                vlSelf->tb_cod_decod_manchester__DOT__pass_count 
                    = ((IData)(1U) + vlSelf->tb_cod_decod_manchester__DOT__pass_count);
            } else {
                VL_WRITEF("[FAIL] Frame %0d (ERRO INJETADO) | Esperado: paridade_ok=0 | Obtido: sync=%b dado=%x paridade_ok=%b\n",
                          32,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx,
                          1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx),
                          16,vlSelf->tb_cod_decod_manchester__DOT__dado_rx,
                          1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx));
                vlSelf->tb_cod_decod_manchester__DOT__fail_count 
                    = ((IData)(1U) + vlSelf->tb_cod_decod_manchester__DOT__fail_count);
            }
        } else if (((((IData)(vlSelf->tb_cod_decod_manchester__DOT__dado_rx) 
                      == (IData)(__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_bits)) 
                     & ((IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx) 
                        == (IData)(__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_sync))) 
                    & (IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx))) {
            VL_WRITEF("[PASS] Frame %0d | sync=%b dado=%x paridade_ok=%b\n",
                      32,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx,
                      1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx),
                      16,vlSelf->tb_cod_decod_manchester__DOT__dado_rx,
                      1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx));
            vlSelf->tb_cod_decod_manchester__DOT__pass_count 
                = ((IData)(1U) + vlSelf->tb_cod_decod_manchester__DOT__pass_count);
        } else {
            VL_WRITEF("[FAIL] Frame %0d | Esperado: sync=%b dado=%x paridade_ok=1 | Obtido: sync=%b dado=%x paridade_ok=%b\n",
                      32,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx,
                      1,(IData)(__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_sync),
                      16,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_bits,
                      1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx),
                      16,vlSelf->tb_cod_decod_manchester__DOT__dado_rx,
                      1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx));
            vlSelf->tb_cod_decod_manchester__DOT__fail_count 
                = ((IData)(1U) + vlSelf->tb_cod_decod_manchester__DOT__fail_count);
        }
    } else {
        VL_WRITEF("[FAIL] Frame %0d | TIMEOUT aguardando dado_valido!\n",
                  32,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx);
        vlSelf->tb_cod_decod_manchester__DOT__fail_count 
            = ((IData)(1U) + vlSelf->tb_cod_decod_manchester__DOT__fail_count);
    }
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_cod_decod_manchester__DOT__unnamedblk2__DOT__i = 3U;
    __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_bits 
        = (0xffffU & vlSelf->tb_cod_decod_manchester__DOT__vetor_teste
           [3U]);
    __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_sync 
        = (1U & (vlSelf->tb_cod_decod_manchester__DOT__vetor_teste
                 [3U] >> 0x10U));
    vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__inj_erro 
        = (1U & (vlSelf->tb_cod_decod_manchester__DOT__vetor_teste
                 [3U] >> 0x11U));
    __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx = 3U;
    vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__recebido = 0U;
    vlSelf->tb_cod_decod_manchester__DOT__erro_ativo = 0U;
    vlSelf->tb_cod_decod_manchester__DOT__sync_t_tx 
        = __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_sync;
    vlSelf->tb_cod_decod_manchester__DOT__bits_tx = __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_bits;
    vlSelf->tb_cod_decod_manchester__DOT__gatilho_tx = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       113);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VdlySched.delay(0x7d0ULL, nullptr, 
                                       "../tests/tb_cod_decod_manchester.sv", 
                                       114);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_cod_decod_manchester__DOT__gatilho_tx = 0U;
    vlSelf->__Vfork_4__sync.init(2U, nullptr);
    Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_4__0(vlSelf);
    Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_4__1(vlSelf);
    co_await vlSelf->__Vfork_4__sync.join(nullptr, 
                                          "../tests/tb_cod_decod_manchester.sv", 
                                          118);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (VL_LIKELY(vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__recebido)) {
        if (vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__inj_erro) {
            if (((((IData)(vlSelf->tb_cod_decod_manchester__DOT__dado_rx) 
                   == (IData)(__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_bits)) 
                  & ((IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx) 
                     == (IData)(__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_sync))) 
                 & (~ (IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx)))) {
                VL_WRITEF("[PASS] Frame %0d (ERRO INJETADO) | sync=%b dado=%x paridade_ok=%b (erro detectado!)\n",
                          32,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx,
                          1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx),
                          16,vlSelf->tb_cod_decod_manchester__DOT__dado_rx,
                          1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx));
                vlSelf->tb_cod_decod_manchester__DOT__pass_count 
                    = ((IData)(1U) + vlSelf->tb_cod_decod_manchester__DOT__pass_count);
            } else {
                VL_WRITEF("[FAIL] Frame %0d (ERRO INJETADO) | Esperado: paridade_ok=0 | Obtido: sync=%b dado=%x paridade_ok=%b\n",
                          32,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx,
                          1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx),
                          16,vlSelf->tb_cod_decod_manchester__DOT__dado_rx,
                          1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx));
                vlSelf->tb_cod_decod_manchester__DOT__fail_count 
                    = ((IData)(1U) + vlSelf->tb_cod_decod_manchester__DOT__fail_count);
            }
        } else if (((((IData)(vlSelf->tb_cod_decod_manchester__DOT__dado_rx) 
                      == (IData)(__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_bits)) 
                     & ((IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx) 
                        == (IData)(__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_sync))) 
                    & (IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx))) {
            VL_WRITEF("[PASS] Frame %0d | sync=%b dado=%x paridade_ok=%b\n",
                      32,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx,
                      1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx),
                      16,vlSelf->tb_cod_decod_manchester__DOT__dado_rx,
                      1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx));
            vlSelf->tb_cod_decod_manchester__DOT__pass_count 
                = ((IData)(1U) + vlSelf->tb_cod_decod_manchester__DOT__pass_count);
        } else {
            VL_WRITEF("[FAIL] Frame %0d | Esperado: sync=%b dado=%x paridade_ok=1 | Obtido: sync=%b dado=%x paridade_ok=%b\n",
                      32,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx,
                      1,(IData)(__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_sync),
                      16,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_bits,
                      1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx),
                      16,vlSelf->tb_cod_decod_manchester__DOT__dado_rx,
                      1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx));
            vlSelf->tb_cod_decod_manchester__DOT__fail_count 
                = ((IData)(1U) + vlSelf->tb_cod_decod_manchester__DOT__fail_count);
        }
    } else {
        VL_WRITEF("[FAIL] Frame %0d | TIMEOUT aguardando dado_valido!\n",
                  32,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx);
        vlSelf->tb_cod_decod_manchester__DOT__fail_count 
            = ((IData)(1U) + vlSelf->tb_cod_decod_manchester__DOT__fail_count);
    }
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_cod_decod_manchester__DOT__unnamedblk2__DOT__i = 4U;
    __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_bits 
        = (0xffffU & vlSelf->tb_cod_decod_manchester__DOT__vetor_teste
           [4U]);
    __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_sync 
        = (1U & (vlSelf->tb_cod_decod_manchester__DOT__vetor_teste
                 [4U] >> 0x10U));
    vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__inj_erro 
        = (1U & (vlSelf->tb_cod_decod_manchester__DOT__vetor_teste
                 [4U] >> 0x11U));
    __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx = 4U;
    vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__recebido = 0U;
    vlSelf->tb_cod_decod_manchester__DOT__erro_ativo = 0U;
    vlSelf->tb_cod_decod_manchester__DOT__sync_t_tx 
        = __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_sync;
    vlSelf->tb_cod_decod_manchester__DOT__bits_tx = __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_bits;
    vlSelf->tb_cod_decod_manchester__DOT__gatilho_tx = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       113);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VdlySched.delay(0x7d0ULL, nullptr, 
                                       "../tests/tb_cod_decod_manchester.sv", 
                                       114);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_cod_decod_manchester__DOT__gatilho_tx = 0U;
    vlSelf->__Vfork_5__sync.init(2U, nullptr);
    Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_5__0(vlSelf);
    Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_5__1(vlSelf);
    co_await vlSelf->__Vfork_5__sync.join(nullptr, 
                                          "../tests/tb_cod_decod_manchester.sv", 
                                          118);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (VL_LIKELY(vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__recebido)) {
        if (vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__inj_erro) {
            if (((((IData)(vlSelf->tb_cod_decod_manchester__DOT__dado_rx) 
                   == (IData)(__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_bits)) 
                  & ((IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx) 
                     == (IData)(__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_sync))) 
                 & (~ (IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx)))) {
                VL_WRITEF("[PASS] Frame %0d (ERRO INJETADO) | sync=%b dado=%x paridade_ok=%b (erro detectado!)\n",
                          32,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx,
                          1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx),
                          16,vlSelf->tb_cod_decod_manchester__DOT__dado_rx,
                          1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx));
                vlSelf->tb_cod_decod_manchester__DOT__pass_count 
                    = ((IData)(1U) + vlSelf->tb_cod_decod_manchester__DOT__pass_count);
            } else {
                VL_WRITEF("[FAIL] Frame %0d (ERRO INJETADO) | Esperado: paridade_ok=0 | Obtido: sync=%b dado=%x paridade_ok=%b\n",
                          32,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx,
                          1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx),
                          16,vlSelf->tb_cod_decod_manchester__DOT__dado_rx,
                          1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx));
                vlSelf->tb_cod_decod_manchester__DOT__fail_count 
                    = ((IData)(1U) + vlSelf->tb_cod_decod_manchester__DOT__fail_count);
            }
        } else if (((((IData)(vlSelf->tb_cod_decod_manchester__DOT__dado_rx) 
                      == (IData)(__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_bits)) 
                     & ((IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx) 
                        == (IData)(__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_sync))) 
                    & (IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx))) {
            VL_WRITEF("[PASS] Frame %0d | sync=%b dado=%x paridade_ok=%b\n",
                      32,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx,
                      1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx),
                      16,vlSelf->tb_cod_decod_manchester__DOT__dado_rx,
                      1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx));
            vlSelf->tb_cod_decod_manchester__DOT__pass_count 
                = ((IData)(1U) + vlSelf->tb_cod_decod_manchester__DOT__pass_count);
        } else {
            VL_WRITEF("[FAIL] Frame %0d | Esperado: sync=%b dado=%x paridade_ok=1 | Obtido: sync=%b dado=%x paridade_ok=%b\n",
                      32,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx,
                      1,(IData)(__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_sync),
                      16,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_bits,
                      1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx),
                      16,vlSelf->tb_cod_decod_manchester__DOT__dado_rx,
                      1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx));
            vlSelf->tb_cod_decod_manchester__DOT__fail_count 
                = ((IData)(1U) + vlSelf->tb_cod_decod_manchester__DOT__fail_count);
        }
    } else {
        VL_WRITEF("[FAIL] Frame %0d | TIMEOUT aguardando dado_valido!\n",
                  32,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx);
        vlSelf->tb_cod_decod_manchester__DOT__fail_count 
            = ((IData)(1U) + vlSelf->tb_cod_decod_manchester__DOT__fail_count);
    }
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_cod_decod_manchester__DOT__unnamedblk2__DOT__i = 5U;
    __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_bits 
        = (0xffffU & vlSelf->tb_cod_decod_manchester__DOT__vetor_teste
           [5U]);
    __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_sync 
        = (1U & (vlSelf->tb_cod_decod_manchester__DOT__vetor_teste
                 [5U] >> 0x10U));
    vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__inj_erro 
        = (1U & (vlSelf->tb_cod_decod_manchester__DOT__vetor_teste
                 [5U] >> 0x11U));
    __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx = 5U;
    vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__recebido = 0U;
    vlSelf->tb_cod_decod_manchester__DOT__erro_ativo = 0U;
    vlSelf->tb_cod_decod_manchester__DOT__sync_t_tx 
        = __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_sync;
    vlSelf->tb_cod_decod_manchester__DOT__bits_tx = __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_bits;
    vlSelf->tb_cod_decod_manchester__DOT__gatilho_tx = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       113);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VdlySched.delay(0x7d0ULL, nullptr, 
                                       "../tests/tb_cod_decod_manchester.sv", 
                                       114);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_cod_decod_manchester__DOT__gatilho_tx = 0U;
    vlSelf->__Vfork_6__sync.init(2U, nullptr);
    Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_6__0(vlSelf);
    Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_6__1(vlSelf);
    co_await vlSelf->__Vfork_6__sync.join(nullptr, 
                                          "../tests/tb_cod_decod_manchester.sv", 
                                          118);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (VL_LIKELY(vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__recebido)) {
        if (vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__inj_erro) {
            if (((((IData)(vlSelf->tb_cod_decod_manchester__DOT__dado_rx) 
                   == (IData)(__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_bits)) 
                  & ((IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx) 
                     == (IData)(__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_sync))) 
                 & (~ (IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx)))) {
                VL_WRITEF("[PASS] Frame %0d (ERRO INJETADO) | sync=%b dado=%x paridade_ok=%b (erro detectado!)\n",
                          32,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx,
                          1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx),
                          16,vlSelf->tb_cod_decod_manchester__DOT__dado_rx,
                          1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx));
                vlSelf->tb_cod_decod_manchester__DOT__pass_count 
                    = ((IData)(1U) + vlSelf->tb_cod_decod_manchester__DOT__pass_count);
            } else {
                VL_WRITEF("[FAIL] Frame %0d (ERRO INJETADO) | Esperado: paridade_ok=0 | Obtido: sync=%b dado=%x paridade_ok=%b\n",
                          32,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx,
                          1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx),
                          16,vlSelf->tb_cod_decod_manchester__DOT__dado_rx,
                          1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx));
                vlSelf->tb_cod_decod_manchester__DOT__fail_count 
                    = ((IData)(1U) + vlSelf->tb_cod_decod_manchester__DOT__fail_count);
            }
        } else if (((((IData)(vlSelf->tb_cod_decod_manchester__DOT__dado_rx) 
                      == (IData)(__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_bits)) 
                     & ((IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx) 
                        == (IData)(__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_sync))) 
                    & (IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx))) {
            VL_WRITEF("[PASS] Frame %0d | sync=%b dado=%x paridade_ok=%b\n",
                      32,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx,
                      1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx),
                      16,vlSelf->tb_cod_decod_manchester__DOT__dado_rx,
                      1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx));
            vlSelf->tb_cod_decod_manchester__DOT__pass_count 
                = ((IData)(1U) + vlSelf->tb_cod_decod_manchester__DOT__pass_count);
        } else {
            VL_WRITEF("[FAIL] Frame %0d | Esperado: sync=%b dado=%x paridade_ok=1 | Obtido: sync=%b dado=%x paridade_ok=%b\n",
                      32,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx,
                      1,(IData)(__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_sync),
                      16,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_bits,
                      1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx),
                      16,vlSelf->tb_cod_decod_manchester__DOT__dado_rx,
                      1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx));
            vlSelf->tb_cod_decod_manchester__DOT__fail_count 
                = ((IData)(1U) + vlSelf->tb_cod_decod_manchester__DOT__fail_count);
        }
    } else {
        VL_WRITEF("[FAIL] Frame %0d | TIMEOUT aguardando dado_valido!\n",
                  32,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx);
        vlSelf->tb_cod_decod_manchester__DOT__fail_count 
            = ((IData)(1U) + vlSelf->tb_cod_decod_manchester__DOT__fail_count);
    }
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_cod_decod_manchester__DOT__unnamedblk2__DOT__i = 6U;
    __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_bits 
        = (0xffffU & vlSelf->tb_cod_decod_manchester__DOT__vetor_teste
           [6U]);
    __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_sync 
        = (1U & (vlSelf->tb_cod_decod_manchester__DOT__vetor_teste
                 [6U] >> 0x10U));
    vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__inj_erro 
        = (1U & (vlSelf->tb_cod_decod_manchester__DOT__vetor_teste
                 [6U] >> 0x11U));
    __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx = 6U;
    vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__recebido = 0U;
    vlSelf->tb_cod_decod_manchester__DOT__erro_ativo = 0U;
    vlSelf->tb_cod_decod_manchester__DOT__sync_t_tx 
        = __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_sync;
    vlSelf->tb_cod_decod_manchester__DOT__bits_tx = __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_bits;
    vlSelf->tb_cod_decod_manchester__DOT__gatilho_tx = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       113);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VdlySched.delay(0x7d0ULL, nullptr, 
                                       "../tests/tb_cod_decod_manchester.sv", 
                                       114);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_cod_decod_manchester__DOT__gatilho_tx = 0U;
    vlSelf->__Vfork_7__sync.init(2U, nullptr);
    Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_7__0(vlSelf);
    Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_7__1(vlSelf);
    co_await vlSelf->__Vfork_7__sync.join(nullptr, 
                                          "../tests/tb_cod_decod_manchester.sv", 
                                          118);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (VL_LIKELY(vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__recebido)) {
        if (vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__inj_erro) {
            if (((((IData)(vlSelf->tb_cod_decod_manchester__DOT__dado_rx) 
                   == (IData)(__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_bits)) 
                  & ((IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx) 
                     == (IData)(__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_sync))) 
                 & (~ (IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx)))) {
                VL_WRITEF("[PASS] Frame %0d (ERRO INJETADO) | sync=%b dado=%x paridade_ok=%b (erro detectado!)\n",
                          32,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx,
                          1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx),
                          16,vlSelf->tb_cod_decod_manchester__DOT__dado_rx,
                          1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx));
                vlSelf->tb_cod_decod_manchester__DOT__pass_count 
                    = ((IData)(1U) + vlSelf->tb_cod_decod_manchester__DOT__pass_count);
            } else {
                VL_WRITEF("[FAIL] Frame %0d (ERRO INJETADO) | Esperado: paridade_ok=0 | Obtido: sync=%b dado=%x paridade_ok=%b\n",
                          32,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx,
                          1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx),
                          16,vlSelf->tb_cod_decod_manchester__DOT__dado_rx,
                          1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx));
                vlSelf->tb_cod_decod_manchester__DOT__fail_count 
                    = ((IData)(1U) + vlSelf->tb_cod_decod_manchester__DOT__fail_count);
            }
        } else if (((((IData)(vlSelf->tb_cod_decod_manchester__DOT__dado_rx) 
                      == (IData)(__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_bits)) 
                     & ((IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx) 
                        == (IData)(__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_sync))) 
                    & (IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx))) {
            VL_WRITEF("[PASS] Frame %0d | sync=%b dado=%x paridade_ok=%b\n",
                      32,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx,
                      1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx),
                      16,vlSelf->tb_cod_decod_manchester__DOT__dado_rx,
                      1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx));
            vlSelf->tb_cod_decod_manchester__DOT__pass_count 
                = ((IData)(1U) + vlSelf->tb_cod_decod_manchester__DOT__pass_count);
        } else {
            VL_WRITEF("[FAIL] Frame %0d | Esperado: sync=%b dado=%x paridade_ok=1 | Obtido: sync=%b dado=%x paridade_ok=%b\n",
                      32,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx,
                      1,(IData)(__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_sync),
                      16,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_bits,
                      1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx),
                      16,vlSelf->tb_cod_decod_manchester__DOT__dado_rx,
                      1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx));
            vlSelf->tb_cod_decod_manchester__DOT__fail_count 
                = ((IData)(1U) + vlSelf->tb_cod_decod_manchester__DOT__fail_count);
        }
    } else {
        VL_WRITEF("[FAIL] Frame %0d | TIMEOUT aguardando dado_valido!\n",
                  32,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx);
        vlSelf->tb_cod_decod_manchester__DOT__fail_count 
            = ((IData)(1U) + vlSelf->tb_cod_decod_manchester__DOT__fail_count);
    }
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_cod_decod_manchester__DOT__unnamedblk2__DOT__i = 7U;
    __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_bits 
        = (0xffffU & vlSelf->tb_cod_decod_manchester__DOT__vetor_teste
           [7U]);
    __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_sync 
        = (1U & (vlSelf->tb_cod_decod_manchester__DOT__vetor_teste
                 [7U] >> 0x10U));
    vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__inj_erro 
        = (1U & (vlSelf->tb_cod_decod_manchester__DOT__vetor_teste
                 [7U] >> 0x11U));
    __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx = 7U;
    vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__recebido = 0U;
    vlSelf->tb_cod_decod_manchester__DOT__erro_ativo = 0U;
    vlSelf->tb_cod_decod_manchester__DOT__sync_t_tx 
        = __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_sync;
    vlSelf->tb_cod_decod_manchester__DOT__bits_tx = __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_bits;
    vlSelf->tb_cod_decod_manchester__DOT__gatilho_tx = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       113);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VdlySched.delay(0x7d0ULL, nullptr, 
                                       "../tests/tb_cod_decod_manchester.sv", 
                                       114);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_cod_decod_manchester__DOT__gatilho_tx = 0U;
    vlSelf->__Vfork_8__sync.init(2U, nullptr);
    Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_8__0(vlSelf);
    Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_8__1(vlSelf);
    co_await vlSelf->__Vfork_8__sync.join(nullptr, 
                                          "../tests/tb_cod_decod_manchester.sv", 
                                          118);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (VL_LIKELY(vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__recebido)) {
        if (vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__inj_erro) {
            if (((((IData)(vlSelf->tb_cod_decod_manchester__DOT__dado_rx) 
                   == (IData)(__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_bits)) 
                  & ((IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx) 
                     == (IData)(__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_sync))) 
                 & (~ (IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx)))) {
                VL_WRITEF("[PASS] Frame %0d (ERRO INJETADO) | sync=%b dado=%x paridade_ok=%b (erro detectado!)\n",
                          32,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx,
                          1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx),
                          16,vlSelf->tb_cod_decod_manchester__DOT__dado_rx,
                          1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx));
                vlSelf->tb_cod_decod_manchester__DOT__pass_count 
                    = ((IData)(1U) + vlSelf->tb_cod_decod_manchester__DOT__pass_count);
            } else {
                VL_WRITEF("[FAIL] Frame %0d (ERRO INJETADO) | Esperado: paridade_ok=0 | Obtido: sync=%b dado=%x paridade_ok=%b\n",
                          32,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx,
                          1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx),
                          16,vlSelf->tb_cod_decod_manchester__DOT__dado_rx,
                          1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx));
                vlSelf->tb_cod_decod_manchester__DOT__fail_count 
                    = ((IData)(1U) + vlSelf->tb_cod_decod_manchester__DOT__fail_count);
            }
        } else if (((((IData)(vlSelf->tb_cod_decod_manchester__DOT__dado_rx) 
                      == (IData)(__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_bits)) 
                     & ((IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx) 
                        == (IData)(__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_sync))) 
                    & (IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx))) {
            VL_WRITEF("[PASS] Frame %0d | sync=%b dado=%x paridade_ok=%b\n",
                      32,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx,
                      1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx),
                      16,vlSelf->tb_cod_decod_manchester__DOT__dado_rx,
                      1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx));
            vlSelf->tb_cod_decod_manchester__DOT__pass_count 
                = ((IData)(1U) + vlSelf->tb_cod_decod_manchester__DOT__pass_count);
        } else {
            VL_WRITEF("[FAIL] Frame %0d | Esperado: sync=%b dado=%x paridade_ok=1 | Obtido: sync=%b dado=%x paridade_ok=%b\n",
                      32,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx,
                      1,(IData)(__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_sync),
                      16,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__exp_bits,
                      1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_rx),
                      16,vlSelf->tb_cod_decod_manchester__DOT__dado_rx,
                      1,(IData)(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx));
            vlSelf->tb_cod_decod_manchester__DOT__fail_count 
                = ((IData)(1U) + vlSelf->tb_cod_decod_manchester__DOT__fail_count);
        }
    } else {
        VL_WRITEF("[FAIL] Frame %0d | TIMEOUT aguardando dado_valido!\n",
                  32,__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__idx);
        vlSelf->tb_cod_decod_manchester__DOT__fail_count 
            = ((IData)(1U) + vlSelf->tb_cod_decod_manchester__DOT__fail_count);
    }
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                       "../tests/tb_cod_decod_manchester.sv", 
                                                       175);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_cod_decod_manchester__DOT__unnamedblk2__DOT__i = 8U;
    VL_WRITEF("==================================================\nRESUMO FINAL: %0d PASS | %0d FAIL (Total: 8)\n==================================================\n",
              32,vlSelf->tb_cod_decod_manchester__DOT__pass_count,
              32,vlSelf->tb_cod_decod_manchester__DOT__fail_count);
    VL_FINISH_MT("../tests/tb_cod_decod_manchester.sv", 207, "");
    vlSelf->__Vm_traceActivity[2U] = 1U;
}

VL_INLINE_OPT VlCoroutine Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_8__1(Vtb_cod_decod_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_8__1\n"); );
    // Body
    if (vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__inj_erro) {
        vlSelf->tb_cod_decod_manchester__DOT____Vrepeat0 = 0x130U;
        while (VL_LTS_III(32, 0U, vlSelf->tb_cod_decod_manchester__DOT____Vrepeat0)) {
            co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                               "../tests/tb_cod_decod_manchester.sv", 
                                                               133);
            vlSelf->tb_cod_decod_manchester__DOT____Vrepeat0 
                = (vlSelf->tb_cod_decod_manchester__DOT____Vrepeat0 
                   - (IData)(1U));
        }
        co_await vlSelf->__VdlySched.delay(0x7d0ULL, 
                                           nullptr, 
                                           "../tests/tb_cod_decod_manchester.sv", 
                                           134);
        vlSelf->tb_cod_decod_manchester__DOT__erro_ativo = 1U;
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VdlySched.delay(0x7d0ULL, 
                                           nullptr, 
                                           "../tests/tb_cod_decod_manchester.sv", 
                                           137);
        vlSelf->tb_cod_decod_manchester__DOT__erro_ativo = 0U;
    }
    vlSelf->__Vfork_8__sync.done("../tests/tb_cod_decod_manchester.sv", 
                                 131);
}

VL_INLINE_OPT VlCoroutine Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_8__0(Vtb_cod_decod_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_8__0\n"); );
    // Init
    IData/*31:0*/ __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c;
    __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c = 0;
    // Body
    __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c = 0U;
    {
        while (VL_GTS_III(32, 0x1e0U, __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c)) {
            co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                               "../tests/tb_cod_decod_manchester.sv", 
                                                               122);
            if (vlSelf->tb_cod_decod_manchester__DOT__dado_valido_rx) {
                vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__recebido = 1U;
                goto __Vlabel1;
            }
            __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c 
                = ((IData)(1U) + __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c);
        }
        __Vlabel1: ;
    }
    vlSelf->__Vfork_8__sync.done("../tests/tb_cod_decod_manchester.sv", 
                                 120);
}

VL_INLINE_OPT VlCoroutine Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_7__1(Vtb_cod_decod_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_7__1\n"); );
    // Body
    if (vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__inj_erro) {
        vlSelf->tb_cod_decod_manchester__DOT____Vrepeat0 = 0x130U;
        while (VL_LTS_III(32, 0U, vlSelf->tb_cod_decod_manchester__DOT____Vrepeat0)) {
            co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                               "../tests/tb_cod_decod_manchester.sv", 
                                                               133);
            vlSelf->tb_cod_decod_manchester__DOT____Vrepeat0 
                = (vlSelf->tb_cod_decod_manchester__DOT____Vrepeat0 
                   - (IData)(1U));
        }
        co_await vlSelf->__VdlySched.delay(0x7d0ULL, 
                                           nullptr, 
                                           "../tests/tb_cod_decod_manchester.sv", 
                                           134);
        vlSelf->tb_cod_decod_manchester__DOT__erro_ativo = 1U;
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VdlySched.delay(0x7d0ULL, 
                                           nullptr, 
                                           "../tests/tb_cod_decod_manchester.sv", 
                                           137);
        vlSelf->tb_cod_decod_manchester__DOT__erro_ativo = 0U;
    }
    vlSelf->__Vfork_7__sync.done("../tests/tb_cod_decod_manchester.sv", 
                                 131);
}

VL_INLINE_OPT VlCoroutine Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_7__0(Vtb_cod_decod_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_7__0\n"); );
    // Init
    IData/*31:0*/ __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c;
    __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c = 0;
    // Body
    __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c = 0U;
    {
        while (VL_GTS_III(32, 0x1e0U, __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c)) {
            co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                               "../tests/tb_cod_decod_manchester.sv", 
                                                               122);
            if (vlSelf->tb_cod_decod_manchester__DOT__dado_valido_rx) {
                vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__recebido = 1U;
                goto __Vlabel2;
            }
            __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c 
                = ((IData)(1U) + __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c);
        }
        __Vlabel2: ;
    }
    vlSelf->__Vfork_7__sync.done("../tests/tb_cod_decod_manchester.sv", 
                                 120);
}

VL_INLINE_OPT VlCoroutine Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_6__1(Vtb_cod_decod_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_6__1\n"); );
    // Body
    if (vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__inj_erro) {
        vlSelf->tb_cod_decod_manchester__DOT____Vrepeat0 = 0x130U;
        while (VL_LTS_III(32, 0U, vlSelf->tb_cod_decod_manchester__DOT____Vrepeat0)) {
            co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                               "../tests/tb_cod_decod_manchester.sv", 
                                                               133);
            vlSelf->tb_cod_decod_manchester__DOT____Vrepeat0 
                = (vlSelf->tb_cod_decod_manchester__DOT____Vrepeat0 
                   - (IData)(1U));
        }
        co_await vlSelf->__VdlySched.delay(0x7d0ULL, 
                                           nullptr, 
                                           "../tests/tb_cod_decod_manchester.sv", 
                                           134);
        vlSelf->tb_cod_decod_manchester__DOT__erro_ativo = 1U;
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VdlySched.delay(0x7d0ULL, 
                                           nullptr, 
                                           "../tests/tb_cod_decod_manchester.sv", 
                                           137);
        vlSelf->tb_cod_decod_manchester__DOT__erro_ativo = 0U;
    }
    vlSelf->__Vfork_6__sync.done("../tests/tb_cod_decod_manchester.sv", 
                                 131);
}

VL_INLINE_OPT VlCoroutine Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_6__0(Vtb_cod_decod_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_6__0\n"); );
    // Init
    IData/*31:0*/ __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c;
    __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c = 0;
    // Body
    __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c = 0U;
    {
        while (VL_GTS_III(32, 0x1e0U, __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c)) {
            co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                               "../tests/tb_cod_decod_manchester.sv", 
                                                               122);
            if (vlSelf->tb_cod_decod_manchester__DOT__dado_valido_rx) {
                vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__recebido = 1U;
                goto __Vlabel3;
            }
            __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c 
                = ((IData)(1U) + __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c);
        }
        __Vlabel3: ;
    }
    vlSelf->__Vfork_6__sync.done("../tests/tb_cod_decod_manchester.sv", 
                                 120);
}

VL_INLINE_OPT VlCoroutine Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_5__1(Vtb_cod_decod_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_5__1\n"); );
    // Body
    if (vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__inj_erro) {
        vlSelf->tb_cod_decod_manchester__DOT____Vrepeat0 = 0x130U;
        while (VL_LTS_III(32, 0U, vlSelf->tb_cod_decod_manchester__DOT____Vrepeat0)) {
            co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                               "../tests/tb_cod_decod_manchester.sv", 
                                                               133);
            vlSelf->tb_cod_decod_manchester__DOT____Vrepeat0 
                = (vlSelf->tb_cod_decod_manchester__DOT____Vrepeat0 
                   - (IData)(1U));
        }
        co_await vlSelf->__VdlySched.delay(0x7d0ULL, 
                                           nullptr, 
                                           "../tests/tb_cod_decod_manchester.sv", 
                                           134);
        vlSelf->tb_cod_decod_manchester__DOT__erro_ativo = 1U;
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VdlySched.delay(0x7d0ULL, 
                                           nullptr, 
                                           "../tests/tb_cod_decod_manchester.sv", 
                                           137);
        vlSelf->tb_cod_decod_manchester__DOT__erro_ativo = 0U;
    }
    vlSelf->__Vfork_5__sync.done("../tests/tb_cod_decod_manchester.sv", 
                                 131);
}

VL_INLINE_OPT VlCoroutine Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_5__0(Vtb_cod_decod_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_5__0\n"); );
    // Init
    IData/*31:0*/ __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c;
    __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c = 0;
    // Body
    __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c = 0U;
    {
        while (VL_GTS_III(32, 0x1e0U, __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c)) {
            co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                               "../tests/tb_cod_decod_manchester.sv", 
                                                               122);
            if (vlSelf->tb_cod_decod_manchester__DOT__dado_valido_rx) {
                vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__recebido = 1U;
                goto __Vlabel4;
            }
            __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c 
                = ((IData)(1U) + __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c);
        }
        __Vlabel4: ;
    }
    vlSelf->__Vfork_5__sync.done("../tests/tb_cod_decod_manchester.sv", 
                                 120);
}

VL_INLINE_OPT VlCoroutine Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_4__1(Vtb_cod_decod_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_4__1\n"); );
    // Body
    if (vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__inj_erro) {
        vlSelf->tb_cod_decod_manchester__DOT____Vrepeat0 = 0x130U;
        while (VL_LTS_III(32, 0U, vlSelf->tb_cod_decod_manchester__DOT____Vrepeat0)) {
            co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                               "../tests/tb_cod_decod_manchester.sv", 
                                                               133);
            vlSelf->tb_cod_decod_manchester__DOT____Vrepeat0 
                = (vlSelf->tb_cod_decod_manchester__DOT____Vrepeat0 
                   - (IData)(1U));
        }
        co_await vlSelf->__VdlySched.delay(0x7d0ULL, 
                                           nullptr, 
                                           "../tests/tb_cod_decod_manchester.sv", 
                                           134);
        vlSelf->tb_cod_decod_manchester__DOT__erro_ativo = 1U;
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VdlySched.delay(0x7d0ULL, 
                                           nullptr, 
                                           "../tests/tb_cod_decod_manchester.sv", 
                                           137);
        vlSelf->tb_cod_decod_manchester__DOT__erro_ativo = 0U;
    }
    vlSelf->__Vfork_4__sync.done("../tests/tb_cod_decod_manchester.sv", 
                                 131);
}

VL_INLINE_OPT VlCoroutine Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_4__0(Vtb_cod_decod_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_4__0\n"); );
    // Init
    IData/*31:0*/ __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c;
    __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c = 0;
    // Body
    __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c = 0U;
    {
        while (VL_GTS_III(32, 0x1e0U, __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c)) {
            co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                               "../tests/tb_cod_decod_manchester.sv", 
                                                               122);
            if (vlSelf->tb_cod_decod_manchester__DOT__dado_valido_rx) {
                vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__recebido = 1U;
                goto __Vlabel5;
            }
            __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c 
                = ((IData)(1U) + __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c);
        }
        __Vlabel5: ;
    }
    vlSelf->__Vfork_4__sync.done("../tests/tb_cod_decod_manchester.sv", 
                                 120);
}

VL_INLINE_OPT VlCoroutine Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_3__1(Vtb_cod_decod_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_3__1\n"); );
    // Body
    if (vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__inj_erro) {
        vlSelf->tb_cod_decod_manchester__DOT____Vrepeat0 = 0x130U;
        while (VL_LTS_III(32, 0U, vlSelf->tb_cod_decod_manchester__DOT____Vrepeat0)) {
            co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                               "../tests/tb_cod_decod_manchester.sv", 
                                                               133);
            vlSelf->tb_cod_decod_manchester__DOT____Vrepeat0 
                = (vlSelf->tb_cod_decod_manchester__DOT____Vrepeat0 
                   - (IData)(1U));
        }
        co_await vlSelf->__VdlySched.delay(0x7d0ULL, 
                                           nullptr, 
                                           "../tests/tb_cod_decod_manchester.sv", 
                                           134);
        vlSelf->tb_cod_decod_manchester__DOT__erro_ativo = 1U;
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VdlySched.delay(0x7d0ULL, 
                                           nullptr, 
                                           "../tests/tb_cod_decod_manchester.sv", 
                                           137);
        vlSelf->tb_cod_decod_manchester__DOT__erro_ativo = 0U;
    }
    vlSelf->__Vfork_3__sync.done("../tests/tb_cod_decod_manchester.sv", 
                                 131);
}

VL_INLINE_OPT VlCoroutine Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_3__0(Vtb_cod_decod_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_3__0\n"); );
    // Init
    IData/*31:0*/ __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c;
    __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c = 0;
    // Body
    __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c = 0U;
    {
        while (VL_GTS_III(32, 0x1e0U, __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c)) {
            co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                               "../tests/tb_cod_decod_manchester.sv", 
                                                               122);
            if (vlSelf->tb_cod_decod_manchester__DOT__dado_valido_rx) {
                vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__recebido = 1U;
                goto __Vlabel6;
            }
            __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c 
                = ((IData)(1U) + __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c);
        }
        __Vlabel6: ;
    }
    vlSelf->__Vfork_3__sync.done("../tests/tb_cod_decod_manchester.sv", 
                                 120);
}

VL_INLINE_OPT VlCoroutine Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_2__1(Vtb_cod_decod_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_2__1\n"); );
    // Body
    if (vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__inj_erro) {
        vlSelf->tb_cod_decod_manchester__DOT____Vrepeat0 = 0x130U;
        while (VL_LTS_III(32, 0U, vlSelf->tb_cod_decod_manchester__DOT____Vrepeat0)) {
            co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                               "../tests/tb_cod_decod_manchester.sv", 
                                                               133);
            vlSelf->tb_cod_decod_manchester__DOT____Vrepeat0 
                = (vlSelf->tb_cod_decod_manchester__DOT____Vrepeat0 
                   - (IData)(1U));
        }
        co_await vlSelf->__VdlySched.delay(0x7d0ULL, 
                                           nullptr, 
                                           "../tests/tb_cod_decod_manchester.sv", 
                                           134);
        vlSelf->tb_cod_decod_manchester__DOT__erro_ativo = 1U;
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VdlySched.delay(0x7d0ULL, 
                                           nullptr, 
                                           "../tests/tb_cod_decod_manchester.sv", 
                                           137);
        vlSelf->tb_cod_decod_manchester__DOT__erro_ativo = 0U;
    }
    vlSelf->__Vfork_2__sync.done("../tests/tb_cod_decod_manchester.sv", 
                                 131);
}

VL_INLINE_OPT VlCoroutine Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_2__0(Vtb_cod_decod_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_2__0\n"); );
    // Init
    IData/*31:0*/ __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c;
    __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c = 0;
    // Body
    __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c = 0U;
    {
        while (VL_GTS_III(32, 0x1e0U, __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c)) {
            co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                               "../tests/tb_cod_decod_manchester.sv", 
                                                               122);
            if (vlSelf->tb_cod_decod_manchester__DOT__dado_valido_rx) {
                vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__recebido = 1U;
                goto __Vlabel7;
            }
            __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c 
                = ((IData)(1U) + __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c);
        }
        __Vlabel7: ;
    }
    vlSelf->__Vfork_2__sync.done("../tests/tb_cod_decod_manchester.sv", 
                                 120);
}

VL_INLINE_OPT VlCoroutine Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_1__1(Vtb_cod_decod_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_1__1\n"); );
    // Body
    if (vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__inj_erro) {
        vlSelf->tb_cod_decod_manchester__DOT____Vrepeat0 = 0x130U;
        while (VL_LTS_III(32, 0U, vlSelf->tb_cod_decod_manchester__DOT____Vrepeat0)) {
            co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                               "../tests/tb_cod_decod_manchester.sv", 
                                                               133);
            vlSelf->tb_cod_decod_manchester__DOT____Vrepeat0 
                = (vlSelf->tb_cod_decod_manchester__DOT____Vrepeat0 
                   - (IData)(1U));
        }
        co_await vlSelf->__VdlySched.delay(0x7d0ULL, 
                                           nullptr, 
                                           "../tests/tb_cod_decod_manchester.sv", 
                                           134);
        vlSelf->tb_cod_decod_manchester__DOT__erro_ativo = 1U;
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                           "../tests/tb_cod_decod_manchester.sv", 
                                                           136);
        co_await vlSelf->__VdlySched.delay(0x7d0ULL, 
                                           nullptr, 
                                           "../tests/tb_cod_decod_manchester.sv", 
                                           137);
        vlSelf->tb_cod_decod_manchester__DOT__erro_ativo = 0U;
    }
    vlSelf->__Vfork_1__sync.done("../tests/tb_cod_decod_manchester.sv", 
                                 131);
}

VL_INLINE_OPT VlCoroutine Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_1__0(Vtb_cod_decod_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root___eval_initial__TOP__Vtiming__1____Vfork_1__0\n"); );
    // Init
    IData/*31:0*/ __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c;
    __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c = 0;
    // Body
    __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c = 0U;
    {
        while (VL_GTS_III(32, 0x1e0U, __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c)) {
            co_await vlSelf->__VtrigSched_h7568b026__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(posedge tb_cod_decod_manchester.clk_tb)", 
                                                               "../tests/tb_cod_decod_manchester.sv", 
                                                               122);
            if (vlSelf->tb_cod_decod_manchester__DOT__dado_valido_rx) {
                vlSelf->__Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__recebido = 1U;
                goto __Vlabel8;
            }
            __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c 
                = ((IData)(1U) + __Vtask_tb_cod_decod_manchester__DOT__testa_frame__0__unnamedblk1__DOT__c);
        }
        __Vlabel8: ;
    }
    vlSelf->__Vfork_1__sync.done("../tests/tb_cod_decod_manchester.sv", 
                                 120);
}

extern const VlUnpacked<CData/*1:0*/, 512> Vtb_cod_decod_manchester__ConstPool__TABLE_h50930e43_0;
extern const VlUnpacked<CData/*4:0*/, 512> Vtb_cod_decod_manchester__ConstPool__TABLE_h5f440b21_0;
extern const VlUnpacked<CData/*0:0*/, 512> Vtb_cod_decod_manchester__ConstPool__TABLE_h0637b834_0;
extern const VlUnpacked<CData/*0:0*/, 512> Vtb_cod_decod_manchester__ConstPool__TABLE_h2a88345d_0;
extern const VlUnpacked<CData/*0:0*/, 512> Vtb_cod_decod_manchester__ConstPool__TABLE_h910d4aff_0;

VL_INLINE_OPT void Vtb_cod_decod_manchester___024root___act_comb__TOP__0(Vtb_cod_decod_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root___act_comb__TOP__0\n"); );
    // Init
    SData/*8:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    // Body
    vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bits_codificados 
        = ((0xfffffff0U & vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bits_codificados) 
           | ((((2U & (IData)(vlSelf->tb_cod_decod_manchester__DOT__bits_tx))
                 ? 2U : 1U) << 2U) | ((1U & (IData)(vlSelf->tb_cod_decod_manchester__DOT__bits_tx))
                                       ? 2U : 1U)));
    vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bits_codificados 
        = ((0xffffff0fU & vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bits_codificados) 
           | ((((8U & (IData)(vlSelf->tb_cod_decod_manchester__DOT__bits_tx))
                 ? 2U : 1U) << 6U) | (((4U & (IData)(vlSelf->tb_cod_decod_manchester__DOT__bits_tx))
                                        ? 2U : 1U) 
                                      << 4U)));
    vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bits_codificados 
        = ((0xfffff0ffU & vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bits_codificados) 
           | ((((0x20U & (IData)(vlSelf->tb_cod_decod_manchester__DOT__bits_tx))
                 ? 2U : 1U) << 0xaU) | (((0x10U & (IData)(vlSelf->tb_cod_decod_manchester__DOT__bits_tx))
                                          ? 2U : 1U) 
                                        << 8U)));
    vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bits_codificados 
        = ((0xffff0fffU & vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bits_codificados) 
           | ((((0x80U & (IData)(vlSelf->tb_cod_decod_manchester__DOT__bits_tx))
                 ? 2U : 1U) << 0xeU) | (((0x40U & (IData)(vlSelf->tb_cod_decod_manchester__DOT__bits_tx))
                                          ? 2U : 1U) 
                                        << 0xcU)));
    vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bits_codificados 
        = ((0xfff0ffffU & vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bits_codificados) 
           | ((((0x200U & (IData)(vlSelf->tb_cod_decod_manchester__DOT__bits_tx))
                 ? 2U : 1U) << 0x12U) | (((0x100U & (IData)(vlSelf->tb_cod_decod_manchester__DOT__bits_tx))
                                           ? 2U : 1U) 
                                         << 0x10U)));
    vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bits_codificados 
        = ((0xff0fffffU & vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bits_codificados) 
           | ((((0x800U & (IData)(vlSelf->tb_cod_decod_manchester__DOT__bits_tx))
                 ? 2U : 1U) << 0x16U) | (((0x400U & (IData)(vlSelf->tb_cod_decod_manchester__DOT__bits_tx))
                                           ? 2U : 1U) 
                                         << 0x14U)));
    vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bits_codificados 
        = ((0xf0ffffffU & vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bits_codificados) 
           | ((((0x2000U & (IData)(vlSelf->tb_cod_decod_manchester__DOT__bits_tx))
                 ? 2U : 1U) << 0x1aU) | (((0x1000U 
                                           & (IData)(vlSelf->tb_cod_decod_manchester__DOT__bits_tx))
                                           ? 2U : 1U) 
                                         << 0x18U)));
    vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bits_codificados 
        = ((0xfffffffU & vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bits_codificados) 
           | ((((0x8000U & (IData)(vlSelf->tb_cod_decod_manchester__DOT__bits_tx))
                 ? 2U : 1U) << 0x1eU) | (((0x4000U 
                                           & (IData)(vlSelf->tb_cod_decod_manchester__DOT__bits_tx))
                                           ? 2U : 1U) 
                                         << 0x1cU)));
    vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bit_lido = 0U;
    if ((2U & (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__state_q))) {
        vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bit_lido 
            = (1U & ((1U & (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__state_q))
                      ? (((1U & VL_REDXOR_16(vlSelf->tb_cod_decod_manchester__DOT__bits_tx))
                           ? 1U : 2U) >> (1U & ((- (IData)((IData)(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__counter_q))) 
                                                - (IData)(1U))))
                      : (vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bits_codificados 
                         >> (0x1fU & ((- (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__counter_q)) 
                                      - (IData)(1U))))));
    } else if ((1U & (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__state_q))) {
        vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bit_lido 
            = ((5U >= (7U & (((IData)(6U) - (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__counter_q)) 
                             - (IData)(1U)))) && (1U 
                                                  & (((IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_t_tx)
                                                       ? 0x38U
                                                       : 7U) 
                                                     >> 
                                                     (7U 
                                                      & (((IData)(6U) 
                                                          - (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__counter_q)) 
                                                         - (IData)(1U))))));
    }
    __Vtableidx1 = (((IData)(vlSelf->tb_cod_decod_manchester__DOT__gatilho_tx) 
                     << 8U) | (((IData)(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bit_lido) 
                                << 7U) | (((IData)(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__state_q) 
                                           << 5U) | (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__counter_q))));
    vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__state_d 
        = Vtb_cod_decod_manchester__ConstPool__TABLE_h50930e43_0
        [__Vtableidx1];
    vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__counter_d 
        = Vtb_cod_decod_manchester__ConstPool__TABLE_h5f440b21_0
        [__Vtableidx1];
    vlSelf->tb_cod_decod_manchester__DOT__sync_tx_out 
        = Vtb_cod_decod_manchester__ConstPool__TABLE_h0637b834_0
        [__Vtableidx1];
    vlSelf->tb_cod_decod_manchester__DOT__TX_line = 
        Vtb_cod_decod_manchester__ConstPool__TABLE_h2a88345d_0
        [__Vtableidx1];
    vlSelf->tb_cod_decod_manchester__DOT__TX_n_line 
        = Vtb_cod_decod_manchester__ConstPool__TABLE_h910d4aff_0
        [__Vtableidx1];
}

void Vtb_cod_decod_manchester___024root___eval_act(Vtb_cod_decod_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root___eval_act\n"); );
    // Body
    if ((7ULL & vlSelf->__VactTriggered.word(0U))) {
        Vtb_cod_decod_manchester___024root___act_comb__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[3U] = 1U;
    }
}

VL_INLINE_OPT void Vtb_cod_decod_manchester___024root___nba_sequent__TOP__0(Vtb_cod_decod_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root___nba_sequent__TOP__0\n"); );
    // Init
    CData/*1:0*/ __Vdly__tb_cod_decod_manchester__DOT__u_cod__DOT__state_q;
    __Vdly__tb_cod_decod_manchester__DOT__u_cod__DOT__state_q = 0;
    CData/*2:0*/ __Vdly__tb_cod_decod_manchester__DOT__u_cod__DOT__trig2M__DOT__counter_q;
    __Vdly__tb_cod_decod_manchester__DOT__u_cod__DOT__trig2M__DOT__counter_q = 0;
    CData/*1:0*/ __Vdly__tb_cod_decod_manchester__DOT__u_dec__DOT__state_q;
    __Vdly__tb_cod_decod_manchester__DOT__u_dec__DOT__state_q = 0;
    CData/*4:0*/ __Vdly__tb_cod_decod_manchester__DOT__u_dec__DOT__counter_q;
    __Vdly__tb_cod_decod_manchester__DOT__u_dec__DOT__counter_q = 0;
    CData/*2:0*/ __Vdly__tb_cod_decod_manchester__DOT__u_dec__DOT__trig2M__DOT__counter_q;
    __Vdly__tb_cod_decod_manchester__DOT__u_dec__DOT__trig2M__DOT__counter_q = 0;
    // Body
    __Vdly__tb_cod_decod_manchester__DOT__u_dec__DOT__trig2M__DOT__counter_q 
        = vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__trig2M__DOT__counter_q;
    __Vdly__tb_cod_decod_manchester__DOT__u_cod__DOT__trig2M__DOT__counter_q 
        = vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__trig2M__DOT__counter_q;
    __Vdly__tb_cod_decod_manchester__DOT__u_dec__DOT__counter_q 
        = vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__counter_q;
    __Vdly__tb_cod_decod_manchester__DOT__u_cod__DOT__state_q 
        = vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__state_q;
    __Vdly__tb_cod_decod_manchester__DOT__u_dec__DOT__state_q 
        = vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__state_q;
    if (vlSelf->tb_cod_decod_manchester__DOT__reset_tb) {
        vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__RX_n_sync = 0U;
        vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__RX_sync = 0U;
        __Vdly__tb_cod_decod_manchester__DOT__u_dec__DOT__state_q = 0U;
        __Vdly__tb_cod_decod_manchester__DOT__u_dec__DOT__counter_q = 0U;
        vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__sync_codificado_q = 0U;
        vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_q = 0U;
        vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__p_codificado_q = 0U;
        vlSelf->tb_cod_decod_manchester__DOT__dado_rx = 0U;
        vlSelf->tb_cod_decod_manchester__DOT__dado_valido_rx = 0U;
        vlSelf->tb_cod_decod_manchester__DOT__sync_rx = 0U;
        vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx = 0U;
        __Vdly__tb_cod_decod_manchester__DOT__u_cod__DOT__state_q = 0U;
        vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__counter_q = 0U;
    } else {
        vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__RX_n_sync 
            = ((2U & ((IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__RX_n_sync) 
                      << 1U)) | (1U & ((IData)(vlSelf->tb_cod_decod_manchester__DOT__erro_ativo)
                                        ? (~ (IData)(vlSelf->tb_cod_decod_manchester__DOT__TX_n_line))
                                        : (IData)(vlSelf->tb_cod_decod_manchester__DOT__TX_n_line))));
        vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__RX_sync 
            = ((2U & ((IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__RX_sync) 
                      << 1U)) | (1U & ((IData)(vlSelf->tb_cod_decod_manchester__DOT__erro_ativo)
                                        ? (~ (IData)(vlSelf->tb_cod_decod_manchester__DOT__TX_line))
                                        : (IData)(vlSelf->tb_cod_decod_manchester__DOT__TX_line))));
        vlSelf->tb_cod_decod_manchester__DOT__dado_valido_rx = 0U;
        if (((IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__trig2M__DOT__clk_trig) 
             | (0U == (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__state_q)))) {
            vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__sync_codificado_q 
                = vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__sync_codificado_d;
            vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_q 
                = vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_d;
            vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__p_codificado_q 
                = vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__p_codificado_d;
            if ((0x38U == (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__sync_codificado_d))) {
                vlSelf->tb_cod_decod_manchester__DOT__sync_rx = 1U;
            } else if ((7U == (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__sync_codificado_d))) {
                vlSelf->tb_cod_decod_manchester__DOT__sync_rx = 0U;
            }
            if (((3U == (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__state_q)) 
                 & (1U == (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__counter_q)))) {
                vlSelf->tb_cod_decod_manchester__DOT__dado_rx 
                    = vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_d;
                vlSelf->tb_cod_decod_manchester__DOT__dado_valido_rx = 1U;
                vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx 
                    = (1U & ((2U == (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__p_codificado_d))
                              ? (~ VL_REDXOR_16(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_d))
                              : ((1U == (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__p_codificado_d)) 
                                 && (1U & VL_REDXOR_16(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_d)))));
            }
            __Vdly__tb_cod_decod_manchester__DOT__u_dec__DOT__state_q 
                = vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__state_d;
            __Vdly__tb_cod_decod_manchester__DOT__u_dec__DOT__counter_q 
                = vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__counter_d;
        }
        if (((IData)(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__trig2M__DOT__clk_trig) 
             | (0U == (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__state_q)))) {
            __Vdly__tb_cod_decod_manchester__DOT__u_cod__DOT__state_q 
                = vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__state_d;
            vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__counter_q 
                = vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__counter_d;
        }
    }
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__inicia_q 
        = ((1U & (~ (IData)(vlSelf->tb_cod_decod_manchester__DOT__reset_tb))) 
           && (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__inicia_d));
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__counter_q 
        = __Vdly__tb_cod_decod_manchester__DOT__u_dec__DOT__counter_q;
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_d 
        = ((0xfffcU & (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_d)) 
           | (((1U != (3U & (vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_q 
                             >> 2U))) << 1U) | (1U 
                                                != 
                                                (3U 
                                                 & vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_q))));
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_d 
        = ((0xfff3U & (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_d)) 
           | (((1U != (3U & (vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_q 
                             >> 6U))) << 3U) | ((1U 
                                                 != 
                                                 (3U 
                                                  & (vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_q 
                                                     >> 4U))) 
                                                << 2U)));
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_d 
        = ((0xffcfU & (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_d)) 
           | (((1U != (3U & (vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_q 
                             >> 0xaU))) << 5U) | ((1U 
                                                   != 
                                                   (3U 
                                                    & (vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_q 
                                                       >> 8U))) 
                                                  << 4U)));
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_d 
        = ((0xff3fU & (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_d)) 
           | (((1U != (3U & (vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_q 
                             >> 0xeU))) << 7U) | ((1U 
                                                   != 
                                                   (3U 
                                                    & (vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_q 
                                                       >> 0xcU))) 
                                                  << 6U)));
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_d 
        = ((0xfcffU & (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_d)) 
           | (((1U != (3U & (vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_q 
                             >> 0x12U))) << 9U) | (
                                                   (1U 
                                                    != 
                                                    (3U 
                                                     & (vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_q 
                                                        >> 0x10U))) 
                                                   << 8U)));
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_d 
        = ((0xf3ffU & (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_d)) 
           | (((1U != (3U & (vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_q 
                             >> 0x16U))) << 0xbU) | 
              ((1U != (3U & (vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_q 
                             >> 0x14U))) << 0xaU)));
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_d 
        = ((0xcfffU & (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_d)) 
           | (((1U != (3U & (vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_q 
                             >> 0x1aU))) << 0xdU) | 
              ((1U != (3U & (vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_q 
                             >> 0x18U))) << 0xcU)));
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_d 
        = ((0x3fffU & (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_d)) 
           | (((1U != (vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_q 
                       >> 0x1eU)) << 0xfU) | ((1U != 
                                               (3U 
                                                & (vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_q 
                                                   >> 0x1cU))) 
                                              << 0xeU)));
    if (((IData)(vlSelf->tb_cod_decod_manchester__DOT__reset_tb) 
         | (0U == (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__state_q)))) {
        vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__trig2M__DOT__clk_trig = 0U;
        __Vdly__tb_cod_decod_manchester__DOT__u_dec__DOT__trig2M__DOT__counter_q = 4U;
    } else {
        vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__trig2M__DOT__clk_trig = 0U;
        __Vdly__tb_cod_decod_manchester__DOT__u_dec__DOT__trig2M__DOT__counter_q 
            = vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__trig2M__DOT__counter_d;
        if ((7U == (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__trig2M__DOT__counter_q))) {
            vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__trig2M__DOT__clk_trig = 1U;
            __Vdly__tb_cod_decod_manchester__DOT__u_dec__DOT__trig2M__DOT__counter_q = 0U;
        }
    }
    if (((IData)(vlSelf->tb_cod_decod_manchester__DOT__reset_tb) 
         | (0U == (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__state_q)))) {
        vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__trig2M__DOT__clk_trig = 0U;
        __Vdly__tb_cod_decod_manchester__DOT__u_cod__DOT__trig2M__DOT__counter_q = 0U;
    } else {
        vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__trig2M__DOT__clk_trig = 0U;
        __Vdly__tb_cod_decod_manchester__DOT__u_cod__DOT__trig2M__DOT__counter_q 
            = vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__trig2M__DOT__counter_d;
        if ((7U == (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__trig2M__DOT__counter_q))) {
            vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__trig2M__DOT__clk_trig = 1U;
            __Vdly__tb_cod_decod_manchester__DOT__u_cod__DOT__trig2M__DOT__counter_q = 0U;
        }
    }
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__trig2M__DOT__counter_q 
        = __Vdly__tb_cod_decod_manchester__DOT__u_dec__DOT__trig2M__DOT__counter_q;
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__state_q 
        = __Vdly__tb_cod_decod_manchester__DOT__u_dec__DOT__state_q;
    vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__trig2M__DOT__counter_q 
        = __Vdly__tb_cod_decod_manchester__DOT__u_cod__DOT__trig2M__DOT__counter_q;
    vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__state_q 
        = __Vdly__tb_cod_decod_manchester__DOT__u_cod__DOT__state_q;
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__trig2M__DOT__counter_d 
        = (7U & ((IData)(1U) + (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__trig2M__DOT__counter_q)));
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__counter_d 
        = (0x1fU & ((IData)(1U) + (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__counter_q)));
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__inicia_d 
        = ((1U & ((IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__RX_sync) 
                  >> 1U)) != (1U & ((IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__RX_n_sync) 
                                    >> 1U)));
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__nivel_lido 
        = (2U == ((2U & (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__RX_sync)) 
                  | (1U & ((IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__RX_n_sync) 
                           >> 1U))));
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__sync_codificado_d 
        = vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__sync_codificado_q;
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_d 
        = vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_q;
    vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__p_codificado_d 
        = vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__p_codificado_q;
    if ((2U & (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__state_q))) {
        if ((1U & (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__state_q))) {
            if ((1U == (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__counter_q))) {
                vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__counter_d = 0U;
                vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__state_d = 0U;
            } else {
                vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__state_d = 3U;
            }
            vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__p_codificado_d 
                = ((2U & ((IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__p_codificado_q) 
                          << 1U)) | (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__nivel_lido));
        } else {
            if ((0x1fU == (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__counter_q))) {
                vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__counter_d = 0U;
                vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__state_d = 3U;
            } else {
                vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__state_d = 2U;
            }
            vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_d 
                = ((vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_q 
                    << 1U) | (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__nivel_lido));
        }
    } else if ((1U & (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__state_q))) {
        if ((5U == (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__counter_q))) {
            vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__counter_d = 0U;
            vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__state_d = 2U;
        } else {
            vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__state_d = 1U;
        }
        vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__sync_codificado_d 
            = ((0x3eU & ((IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__sync_codificado_q) 
                         << 1U)) | (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__nivel_lido));
    } else {
        vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__counter_d = 0U;
        vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__state_d 
            = (((IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__inicia_d) 
                & (~ (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__inicia_q)))
                ? 1U : 0U);
    }
    vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__trig2M__DOT__counter_d 
        = (7U & ((IData)(1U) + (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__trig2M__DOT__counter_q)));
}

void Vtb_cod_decod_manchester___024root___eval_nba(Vtb_cod_decod_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_cod_decod_manchester___024root___nba_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[4U] = 1U;
    }
    if ((7ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_cod_decod_manchester___024root___act_comb__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[5U] = 1U;
    }
}

void Vtb_cod_decod_manchester___024root___timing_resume(Vtb_cod_decod_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root___timing_resume\n"); );
    // Body
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_h7568b026__0.resume("@(posedge tb_cod_decod_manchester.clk_tb)");
    }
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_h7568b0e3__0.resume("@(negedge tb_cod_decod_manchester.clk_tb)");
    }
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VdlySched.resume();
    }
}

void Vtb_cod_decod_manchester___024root___timing_commit(Vtb_cod_decod_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root___timing_commit\n"); );
    // Body
    if ((! (1ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_h7568b026__0.commit("@(posedge tb_cod_decod_manchester.clk_tb)");
    }
    if ((! (4ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_h7568b0e3__0.commit("@(negedge tb_cod_decod_manchester.clk_tb)");
    }
}

void Vtb_cod_decod_manchester___024root___eval_triggers__act(Vtb_cod_decod_manchester___024root* vlSelf);

bool Vtb_cod_decod_manchester___024root___eval_phase__act(Vtb_cod_decod_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<3> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_cod_decod_manchester___024root___eval_triggers__act(vlSelf);
    Vtb_cod_decod_manchester___024root___timing_commit(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        Vtb_cod_decod_manchester___024root___timing_resume(vlSelf);
        Vtb_cod_decod_manchester___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_cod_decod_manchester___024root___eval_phase__nba(Vtb_cod_decod_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_cod_decod_manchester___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cod_decod_manchester___024root___dump_triggers__nba(Vtb_cod_decod_manchester___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cod_decod_manchester___024root___dump_triggers__act(Vtb_cod_decod_manchester___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_cod_decod_manchester___024root___eval(Vtb_cod_decod_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vtb_cod_decod_manchester___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("../tests/tb_cod_decod_manchester.sv", 3, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_cod_decod_manchester___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("../tests/tb_cod_decod_manchester.sv", 3, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (Vtb_cod_decod_manchester___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (Vtb_cod_decod_manchester___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_cod_decod_manchester___024root___eval_debug_assertions(Vtb_cod_decod_manchester___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root___eval_debug_assertions\n"); );
}
#endif  // VL_DEBUG
