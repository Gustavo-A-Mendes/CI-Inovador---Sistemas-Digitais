// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_divisor_clock.h for the primary calling header

#include "Vtb_divisor_clock__pch.h"
#include "Vtb_divisor_clock___024unit.h"

VL_ATTR_COLD void Vtb_divisor_clock___024unit___ctor_var_reset(Vtb_divisor_clock___024unit* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_divisor_clock__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+  Vtb_divisor_clock___024unit___ctor_var_reset\n"); );
    // Body
    vlSelf->__VmonitorNum = VL_RAND_RESET_Q(64);
    vlSelf->__VmonitorOff = VL_RAND_RESET_I(1);
}
