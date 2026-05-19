// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vaes_tb__pch.h"
#include "Vaes_tb.h"
#include "Vaes_tb___024root.h"

// FUNCTIONS
Vaes_tb__Syms::~Vaes_tb__Syms()
{
}

Vaes_tb__Syms::Vaes_tb__Syms(VerilatedContext* contextp, const char* namep, Vaes_tb* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
{
        // Check resources
        Verilated::stackCheck(232);
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-12);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
}
