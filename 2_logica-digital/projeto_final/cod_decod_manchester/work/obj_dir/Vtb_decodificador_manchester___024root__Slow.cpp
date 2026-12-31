// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_decodificador_manchester.h for the primary calling header

#include "Vtb_decodificador_manchester__pch.h"
#include "Vtb_decodificador_manchester__Syms.h"
#include "Vtb_decodificador_manchester___024root.h"

void Vtb_decodificador_manchester___024root___ctor_var_reset(Vtb_decodificador_manchester___024root* vlSelf);

Vtb_decodificador_manchester___024root::Vtb_decodificador_manchester___024root(Vtb_decodificador_manchester__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_decodificador_manchester___024root___ctor_var_reset(this);
}

void Vtb_decodificador_manchester___024root::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vtb_decodificador_manchester___024root::~Vtb_decodificador_manchester___024root() {
}
