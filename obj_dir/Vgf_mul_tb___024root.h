// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vgf_mul_tb.h for the primary calling header

#ifndef VERILATED_VGF_MUL_TB___024ROOT_H_
#define VERILATED_VGF_MUL_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vgf_mul_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vgf_mul_tb___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*7:0*/ gf_mul_tb__DOT__a;
    CData/*7:0*/ gf_mul_tb__DOT__b;
    CData/*7:0*/ gf_mul_tb__DOT__result;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ gf_mul_tb__DOT__pass_count;
    IData/*31:0*/ gf_mul_tb__DOT__fail_count;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<CData/*7:0*/, 8> gf_mul_tb__DOT__dut__DOT__t;
    VlDelayScheduler __VdlySched;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vgf_mul_tb__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vgf_mul_tb___024root(Vgf_mul_tb__Syms* symsp, const char* v__name);
    ~Vgf_mul_tb___024root();
    VL_UNCOPYABLE(Vgf_mul_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
