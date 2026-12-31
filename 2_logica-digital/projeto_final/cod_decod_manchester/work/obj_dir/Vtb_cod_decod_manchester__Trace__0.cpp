// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_cod_decod_manchester__Syms.h"


void Vtb_cod_decod_manchester___024root__trace_chg_0_sub_0(Vtb_cod_decod_manchester___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_cod_decod_manchester___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root__trace_chg_0\n"); );
    // Init
    Vtb_cod_decod_manchester___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_cod_decod_manchester___024root*>(voidSelf);
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb_cod_decod_manchester___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_cod_decod_manchester___024root__trace_chg_0_sub_0(Vtb_cod_decod_manchester___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root__trace_chg_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[1U])) {
        bufp->chgIData(oldp+0,(vlSelf->tb_cod_decod_manchester__DOT__vetor_teste[0]),18);
        bufp->chgIData(oldp+1,(vlSelf->tb_cod_decod_manchester__DOT__vetor_teste[1]),18);
        bufp->chgIData(oldp+2,(vlSelf->tb_cod_decod_manchester__DOT__vetor_teste[2]),18);
        bufp->chgIData(oldp+3,(vlSelf->tb_cod_decod_manchester__DOT__vetor_teste[3]),18);
        bufp->chgIData(oldp+4,(vlSelf->tb_cod_decod_manchester__DOT__vetor_teste[4]),18);
        bufp->chgIData(oldp+5,(vlSelf->tb_cod_decod_manchester__DOT__vetor_teste[5]),18);
        bufp->chgIData(oldp+6,(vlSelf->tb_cod_decod_manchester__DOT__vetor_teste[6]),18);
        bufp->chgIData(oldp+7,(vlSelf->tb_cod_decod_manchester__DOT__vetor_teste[7]),18);
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[1U] 
                     | vlSelf->__Vm_traceActivity[2U]))) {
        bufp->chgBit(oldp+8,(vlSelf->tb_cod_decod_manchester__DOT__reset_tb));
        bufp->chgSData(oldp+9,(vlSelf->tb_cod_decod_manchester__DOT__bits_tx),16);
        bufp->chgBit(oldp+10,(vlSelf->tb_cod_decod_manchester__DOT__sync_t_tx));
        bufp->chgBit(oldp+11,(vlSelf->tb_cod_decod_manchester__DOT__gatilho_tx));
        bufp->chgIData(oldp+12,(vlSelf->tb_cod_decod_manchester__DOT__pass_count),32);
        bufp->chgIData(oldp+13,(vlSelf->tb_cod_decod_manchester__DOT__fail_count),32);
        bufp->chgCData(oldp+14,(((IData)(vlSelf->tb_cod_decod_manchester__DOT__sync_t_tx)
                                  ? 0x38U : 7U)),6);
        bufp->chgBit(oldp+15,((1U & (~ VL_REDXOR_16(vlSelf->tb_cod_decod_manchester__DOT__bits_tx)))));
        bufp->chgCData(oldp+16,(((1U & VL_REDXOR_16(vlSelf->tb_cod_decod_manchester__DOT__bits_tx))
                                  ? 1U : 2U)),2);
        bufp->chgIData(oldp+17,(vlSelf->tb_cod_decod_manchester__DOT__unnamedblk2__DOT__i),32);
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[3U] 
                     | vlSelf->__Vm_traceActivity[5U]))) {
        bufp->chgBit(oldp+18,(vlSelf->tb_cod_decod_manchester__DOT__TX_line));
        bufp->chgBit(oldp+19,(vlSelf->tb_cod_decod_manchester__DOT__TX_n_line));
        bufp->chgBit(oldp+20,(vlSelf->tb_cod_decod_manchester__DOT__sync_tx_out));
        bufp->chgCData(oldp+21,(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__counter_d),5);
        bufp->chgIData(oldp+22,(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bits_codificados),32);
        bufp->chgBit(oldp+23,(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__bit_lido));
        bufp->chgCData(oldp+24,(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__state_d),2);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[4U])) {
        bufp->chgBit(oldp+25,(vlSelf->tb_cod_decod_manchester__DOT__dado_valido_rx));
        bufp->chgSData(oldp+26,(vlSelf->tb_cod_decod_manchester__DOT__dado_rx),16);
        bufp->chgBit(oldp+27,(vlSelf->tb_cod_decod_manchester__DOT__sync_rx));
        bufp->chgBit(oldp+28,(vlSelf->tb_cod_decod_manchester__DOT__paridade_ok_rx));
        bufp->chgCData(oldp+29,(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__counter_q),5);
        bufp->chgBit(oldp+30,(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__trig2M__DOT__clk_trig));
        bufp->chgCData(oldp+31,(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__state_q),2);
        bufp->chgCData(oldp+32,(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__trig2M__DOT__counter_q),3);
        bufp->chgCData(oldp+33,((7U & ((IData)(1U) 
                                       + (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__trig2M__DOT__counter_q)))),3);
        bufp->chgBit(oldp+34,(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__inicia_q));
        bufp->chgBit(oldp+35,(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__inicia_d));
        bufp->chgCData(oldp+36,(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__RX_sync),2);
        bufp->chgCData(oldp+37,(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__RX_n_sync),2);
        bufp->chgSData(oldp+38,(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_d),16);
        bufp->chgCData(oldp+39,(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__counter_q),5);
        bufp->chgCData(oldp+40,(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__counter_d),5);
        bufp->chgBit(oldp+41,(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__trig2M__DOT__clk_trig));
        bufp->chgCData(oldp+42,(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__sync_codificado_q),6);
        bufp->chgCData(oldp+43,(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__sync_codificado_d),6);
        bufp->chgIData(oldp+44,(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_q),32);
        bufp->chgIData(oldp+45,(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_codificado_d),32);
        bufp->chgCData(oldp+46,(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__p_codificado_q),2);
        bufp->chgCData(oldp+47,(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__p_codificado_d),2);
        bufp->chgBit(oldp+48,(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__nivel_lido));
        bufp->chgBit(oldp+49,((1U & (~ VL_REDXOR_16(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__dado_d)))));
        bufp->chgCData(oldp+50,(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__state_q),2);
        bufp->chgCData(oldp+51,(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__state_d),2);
        bufp->chgCData(oldp+52,(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__trig2M__DOT__counter_q),3);
        bufp->chgCData(oldp+53,((7U & ((IData)(1U) 
                                       + (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__trig2M__DOT__counter_q)))),3);
    }
    bufp->chgBit(oldp+54,(vlSelf->tb_cod_decod_manchester__DOT__clk_tb));
    bufp->chgBit(oldp+55,(vlSelf->tb_cod_decod_manchester__DOT__erro_ativo));
    bufp->chgBit(oldp+56,((1U & ((IData)(vlSelf->tb_cod_decod_manchester__DOT__erro_ativo)
                                  ? (~ (IData)(vlSelf->tb_cod_decod_manchester__DOT__TX_line))
                                  : (IData)(vlSelf->tb_cod_decod_manchester__DOT__TX_line)))));
    bufp->chgBit(oldp+57,((1U & ((IData)(vlSelf->tb_cod_decod_manchester__DOT__erro_ativo)
                                  ? (~ (IData)(vlSelf->tb_cod_decod_manchester__DOT__TX_n_line))
                                  : (IData)(vlSelf->tb_cod_decod_manchester__DOT__TX_n_line)))));
    bufp->chgBit(oldp+58,(((IData)(vlSelf->tb_cod_decod_manchester__DOT__reset_tb) 
                           | (0U == (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_cod__DOT__state_q)))));
    bufp->chgBit(oldp+59,(((IData)(vlSelf->tb_cod_decod_manchester__DOT__reset_tb) 
                           | (0U == (IData)(vlSelf->tb_cod_decod_manchester__DOT__u_dec__DOT__state_q)))));
}

void Vtb_cod_decod_manchester___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cod_decod_manchester___024root__trace_cleanup\n"); );
    // Init
    Vtb_cod_decod_manchester___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_cod_decod_manchester___024root*>(voidSelf);
    Vtb_cod_decod_manchester__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[5U] = 0U;
}
