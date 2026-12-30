// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_bit2manchester.h for the primary calling header

#include "Vtb_bit2manchester__pch.h"
#include "Vtb_bit2manchester__Syms.h"
#include "Vtb_bit2manchester___024root.h"

void Vtb_bit2manchester___024root___ctor_var_reset(Vtb_bit2manchester___024root* vlSelf);

Vtb_bit2manchester___024root::Vtb_bit2manchester___024root(Vtb_bit2manchester__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_bit2manchester___024root___ctor_var_reset(this);
}

void Vtb_bit2manchester___024root::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vtb_bit2manchester___024root::~Vtb_bit2manchester___024root() {
}
