// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vgf_mul_tb.h for the primary calling header

#include "Vgf_mul_tb__pch.h"
#include "Vgf_mul_tb__Syms.h"
#include "Vgf_mul_tb___024root.h"

void Vgf_mul_tb___024root___ctor_var_reset(Vgf_mul_tb___024root* vlSelf);

Vgf_mul_tb___024root::Vgf_mul_tb___024root(Vgf_mul_tb__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vgf_mul_tb___024root___ctor_var_reset(this);
}

void Vgf_mul_tb___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vgf_mul_tb___024root::~Vgf_mul_tb___024root() {
}
