// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vaes_tb.h for the primary calling header

#ifndef VERILATED_VAES_TB___024ROOT_H_
#define VERILATED_VAES_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vaes_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vaes_tb___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ aes_tb__DOT__clk;
    CData/*0:0*/ aes_tb__DOT__reset;
    CData/*0:0*/ aes_tb__DOT__start;
    CData/*0:0*/ aes_tb__DOT__done;
    CData/*1:0*/ aes_tb__DOT__dut__DOT__state;
    CData/*3:0*/ aes_tb__DOT__dut__DOT__round_cnt;
    CData/*0:0*/ aes_tb__DOT__dut__DOT__round_start;
    CData/*0:0*/ aes_tb__DOT__dut__DOT__round_done;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__aes_tb__DOT__clk__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__aes_tb__DOT__done__0;
    CData/*0:0*/ __VactDidInit;
    CData/*0:0*/ __VactContinue;
    VlWide<4>/*127:0*/ aes_tb__DOT__plaintext;
    VlWide<4>/*127:0*/ aes_tb__DOT__key;
    VlWide<4>/*127:0*/ aes_tb__DOT__ciphertext;
    IData/*31:0*/ aes_tb__DOT__pass_count;
    IData/*31:0*/ aes_tb__DOT__fail_count;
    VlWide<4>/*127:0*/ aes_tb__DOT__dut__DOT__current_state;
    VlWide<4>/*127:0*/ aes_tb__DOT__dut__DOT__round_out;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<VlWide<4>/*127:0*/, 11> aes_tb__DOT__dut__DOT__round_keys;
    VlUnpacked<VlUnpacked<CData/*7:0*/, 4>, 4> aes_tb__DOT__dut__DOT__round_inst__DOT__s;
    VlUnpacked<VlUnpacked<CData/*7:0*/, 4>, 4> aes_tb__DOT__dut__DOT__round_inst__DOT__sb;
    VlUnpacked<VlUnpacked<CData/*7:0*/, 4>, 4> aes_tb__DOT__dut__DOT__round_inst__DOT__sr;
    VlUnpacked<VlUnpacked<CData/*7:0*/, 4>, 4> aes_tb__DOT__dut__DOT__round_inst__DOT__mc;
    VlUnpacked<VlUnpacked<CData/*7:0*/, 4>, 4> aes_tb__DOT__dut__DOT__round_inst__DOT__rk;
    VlUnpacked<VlUnpacked<CData/*7:0*/, 4>, 4> aes_tb__DOT__dut__DOT__round_inst__DOT__xtime;
    VlUnpacked<VlUnpacked<CData/*7:0*/, 4>, 4> aes_tb__DOT__dut__DOT__round_inst__DOT__ark;
    VlUnpacked<CData/*7:0*/, 256> aes_tb__DOT__dut__DOT__round_inst__DOT__genblk2__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__sbox_inst__DOT__lut;
    VlUnpacked<CData/*7:0*/, 256> aes_tb__DOT__dut__DOT__round_inst__DOT__genblk2__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__sbox_inst__DOT__lut;
    VlUnpacked<CData/*7:0*/, 256> aes_tb__DOT__dut__DOT__round_inst__DOT__genblk2__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__sbox_inst__DOT__lut;
    VlUnpacked<CData/*7:0*/, 256> aes_tb__DOT__dut__DOT__round_inst__DOT__genblk2__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__sbox_inst__DOT__lut;
    VlUnpacked<CData/*7:0*/, 256> aes_tb__DOT__dut__DOT__round_inst__DOT__genblk2__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__sbox_inst__DOT__lut;
    VlUnpacked<CData/*7:0*/, 256> aes_tb__DOT__dut__DOT__round_inst__DOT__genblk2__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__sbox_inst__DOT__lut;
    VlUnpacked<CData/*7:0*/, 256> aes_tb__DOT__dut__DOT__round_inst__DOT__genblk2__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__sbox_inst__DOT__lut;
    VlUnpacked<CData/*7:0*/, 256> aes_tb__DOT__dut__DOT__round_inst__DOT__genblk2__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__sbox_inst__DOT__lut;
    VlUnpacked<CData/*7:0*/, 256> aes_tb__DOT__dut__DOT__round_inst__DOT__genblk2__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__sbox_inst__DOT__lut;
    VlUnpacked<CData/*7:0*/, 256> aes_tb__DOT__dut__DOT__round_inst__DOT__genblk2__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__sbox_inst__DOT__lut;
    VlUnpacked<CData/*7:0*/, 256> aes_tb__DOT__dut__DOT__round_inst__DOT__genblk2__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__sbox_inst__DOT__lut;
    VlUnpacked<CData/*7:0*/, 256> aes_tb__DOT__dut__DOT__round_inst__DOT__genblk2__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__sbox_inst__DOT__lut;
    VlUnpacked<CData/*7:0*/, 256> aes_tb__DOT__dut__DOT__round_inst__DOT__genblk2__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__sbox_inst__DOT__lut;
    VlUnpacked<CData/*7:0*/, 256> aes_tb__DOT__dut__DOT__round_inst__DOT__genblk2__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__sbox_inst__DOT__lut;
    VlUnpacked<CData/*7:0*/, 256> aes_tb__DOT__dut__DOT__round_inst__DOT__genblk2__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__sbox_inst__DOT__lut;
    VlUnpacked<CData/*7:0*/, 256> aes_tb__DOT__dut__DOT__round_inst__DOT__genblk2__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__sbox_inst__DOT__lut;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_hef3c047d__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<3> __VactTriggered;
    VlTriggerVec<3> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vaes_tb__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vaes_tb___024root(Vaes_tb__Syms* symsp, const char* v__name);
    ~Vaes_tb___024root();
    VL_UNCOPYABLE(Vaes_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
