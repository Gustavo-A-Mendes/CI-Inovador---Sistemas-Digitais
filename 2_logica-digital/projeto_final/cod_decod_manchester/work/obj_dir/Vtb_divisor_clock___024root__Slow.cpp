// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_divisor_clock.h for the primary calling header

#include "Vtb_divisor_clock__pch.h"
#include "Vtb_divisor_clock__Syms.h"
#include "Vtb_divisor_clock___024root.h"

void Vtb_divisor_clock___024root___ctor_var_reset(Vtb_divisor_clock___024root* vlSelf);

Vtb_divisor_clock___024root::Vtb_divisor_clock___024root(Vtb_divisor_clock__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_divisor_clock___024root___ctor_var_reset(this);
}

void Vtb_divisor_clock___024root::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vtb_divisor_clock___024root::~Vtb_divisor_clock___024root() {
}
