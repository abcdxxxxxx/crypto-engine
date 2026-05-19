// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vgf_mul_tb.h for the primary calling header

#include "Vgf_mul_tb__pch.h"
#include "Vgf_mul_tb___024root.h"

VlCoroutine Vgf_mul_tb___024root___eval_initial__TOP__Vtiming__0(Vgf_mul_tb___024root* vlSelf);

void Vgf_mul_tb___024root___eval_initial(Vgf_mul_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vgf_mul_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vgf_mul_tb___024root___eval_initial\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vgf_mul_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
}

VL_INLINE_OPT VlCoroutine Vgf_mul_tb___024root___eval_initial__TOP__Vtiming__0(Vgf_mul_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vgf_mul_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vgf_mul_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*7:0*/ __Vtask_gf_mul_tb__DOT__check__0__ia;
    __Vtask_gf_mul_tb__DOT__check__0__ia = 0;
    CData/*7:0*/ __Vtask_gf_mul_tb__DOT__check__0__ib;
    __Vtask_gf_mul_tb__DOT__check__0__ib = 0;
    CData/*7:0*/ __Vtask_gf_mul_tb__DOT__check__0__expected;
    __Vtask_gf_mul_tb__DOT__check__0__expected = 0;
    CData/*7:0*/ __Vtask_gf_mul_tb__DOT__check__1__ia;
    __Vtask_gf_mul_tb__DOT__check__1__ia = 0;
    CData/*7:0*/ __Vtask_gf_mul_tb__DOT__check__1__ib;
    __Vtask_gf_mul_tb__DOT__check__1__ib = 0;
    CData/*7:0*/ __Vtask_gf_mul_tb__DOT__check__1__expected;
    __Vtask_gf_mul_tb__DOT__check__1__expected = 0;
    CData/*7:0*/ __Vtask_gf_mul_tb__DOT__check__2__ia;
    __Vtask_gf_mul_tb__DOT__check__2__ia = 0;
    CData/*7:0*/ __Vtask_gf_mul_tb__DOT__check__2__ib;
    __Vtask_gf_mul_tb__DOT__check__2__ib = 0;
    CData/*7:0*/ __Vtask_gf_mul_tb__DOT__check__2__expected;
    __Vtask_gf_mul_tb__DOT__check__2__expected = 0;
    CData/*7:0*/ __Vtask_gf_mul_tb__DOT__check__3__ia;
    __Vtask_gf_mul_tb__DOT__check__3__ia = 0;
    CData/*7:0*/ __Vtask_gf_mul_tb__DOT__check__3__ib;
    __Vtask_gf_mul_tb__DOT__check__3__ib = 0;
    CData/*7:0*/ __Vtask_gf_mul_tb__DOT__check__3__expected;
    __Vtask_gf_mul_tb__DOT__check__3__expected = 0;
    CData/*7:0*/ __Vtask_gf_mul_tb__DOT__check__4__ia;
    __Vtask_gf_mul_tb__DOT__check__4__ia = 0;
    CData/*7:0*/ __Vtask_gf_mul_tb__DOT__check__4__ib;
    __Vtask_gf_mul_tb__DOT__check__4__ib = 0;
    CData/*7:0*/ __Vtask_gf_mul_tb__DOT__check__4__expected;
    __Vtask_gf_mul_tb__DOT__check__4__expected = 0;
    // Body
    __Vtask_gf_mul_tb__DOT__check__0__expected = 6U;
    __Vtask_gf_mul_tb__DOT__check__0__ib = 3U;
    __Vtask_gf_mul_tb__DOT__check__0__ia = 2U;
    vlSelfRef.gf_mul_tb__DOT__a = 2U;
    vlSelfRef.gf_mul_tb__DOT__b = 3U;
    co_await vlSelfRef.__VdlySched.delay(1ULL, nullptr, 
                                         "tb/gf_mul_tb.sv", 
                                         10);
    if (((IData)(vlSelfRef.gf_mul_tb__DOT__result) 
         == (IData)(__Vtask_gf_mul_tb__DOT__check__0__expected))) {
        VL_WRITEF_NX("PASS: GF(0x%02x * 0x%02x) = 0x%02x\n",0,
                     8,__Vtask_gf_mul_tb__DOT__check__0__ia,
                     8,(IData)(__Vtask_gf_mul_tb__DOT__check__0__ib),
                     8,vlSelfRef.gf_mul_tb__DOT__result);
        vlSelfRef.gf_mul_tb__DOT__pass_count = ((IData)(1U) 
                                                + vlSelfRef.gf_mul_tb__DOT__pass_count);
    } else {
        VL_WRITEF_NX("FAIL: GF(0x%02x * 0x%02x) = 0x%02x (expected 0x%02x)\n",0,
                     8,__Vtask_gf_mul_tb__DOT__check__0__ia,
                     8,(IData)(__Vtask_gf_mul_tb__DOT__check__0__ib),
                     8,vlSelfRef.gf_mul_tb__DOT__result,
                     8,(IData)(__Vtask_gf_mul_tb__DOT__check__0__expected));
        vlSelfRef.gf_mul_tb__DOT__fail_count = ((IData)(1U) 
                                                + vlSelfRef.gf_mul_tb__DOT__fail_count);
    }
    __Vtask_gf_mul_tb__DOT__check__1__expected = 1U;
    __Vtask_gf_mul_tb__DOT__check__1__ib = 0xcaU;
    __Vtask_gf_mul_tb__DOT__check__1__ia = 0x53U;
    vlSelfRef.gf_mul_tb__DOT__a = __Vtask_gf_mul_tb__DOT__check__1__ia;
    vlSelfRef.gf_mul_tb__DOT__b = __Vtask_gf_mul_tb__DOT__check__1__ib;
    co_await vlSelfRef.__VdlySched.delay(1ULL, nullptr, 
                                         "tb/gf_mul_tb.sv", 
                                         10);
    if (((IData)(vlSelfRef.gf_mul_tb__DOT__result) 
         == (IData)(__Vtask_gf_mul_tb__DOT__check__1__expected))) {
        VL_WRITEF_NX("PASS: GF(0x%02x * 0x%02x) = 0x%02x\n",0,
                     8,__Vtask_gf_mul_tb__DOT__check__1__ia,
                     8,(IData)(__Vtask_gf_mul_tb__DOT__check__1__ib),
                     8,vlSelfRef.gf_mul_tb__DOT__result);
        vlSelfRef.gf_mul_tb__DOT__pass_count = ((IData)(1U) 
                                                + vlSelfRef.gf_mul_tb__DOT__pass_count);
    } else {
        VL_WRITEF_NX("FAIL: GF(0x%02x * 0x%02x) = 0x%02x (expected 0x%02x)\n",0,
                     8,__Vtask_gf_mul_tb__DOT__check__1__ia,
                     8,(IData)(__Vtask_gf_mul_tb__DOT__check__1__ib),
                     8,vlSelfRef.gf_mul_tb__DOT__result,
                     8,(IData)(__Vtask_gf_mul_tb__DOT__check__1__expected));
        vlSelfRef.gf_mul_tb__DOT__fail_count = ((IData)(1U) 
                                                + vlSelfRef.gf_mul_tb__DOT__fail_count);
    }
    __Vtask_gf_mul_tb__DOT__check__2__expected = 0xc1U;
    __Vtask_gf_mul_tb__DOT__check__2__ib = 0x83U;
    __Vtask_gf_mul_tb__DOT__check__2__ia = 0x57U;
    vlSelfRef.gf_mul_tb__DOT__a = __Vtask_gf_mul_tb__DOT__check__2__ia;
    vlSelfRef.gf_mul_tb__DOT__b = __Vtask_gf_mul_tb__DOT__check__2__ib;
    co_await vlSelfRef.__VdlySched.delay(1ULL, nullptr, 
                                         "tb/gf_mul_tb.sv", 
                                         10);
    if (((IData)(vlSelfRef.gf_mul_tb__DOT__result) 
         == (IData)(__Vtask_gf_mul_tb__DOT__check__2__expected))) {
        VL_WRITEF_NX("PASS: GF(0x%02x * 0x%02x) = 0x%02x\n",0,
                     8,__Vtask_gf_mul_tb__DOT__check__2__ia,
                     8,(IData)(__Vtask_gf_mul_tb__DOT__check__2__ib),
                     8,vlSelfRef.gf_mul_tb__DOT__result);
        vlSelfRef.gf_mul_tb__DOT__pass_count = ((IData)(1U) 
                                                + vlSelfRef.gf_mul_tb__DOT__pass_count);
    } else {
        VL_WRITEF_NX("FAIL: GF(0x%02x * 0x%02x) = 0x%02x (expected 0x%02x)\n",0,
                     8,__Vtask_gf_mul_tb__DOT__check__2__ia,
                     8,(IData)(__Vtask_gf_mul_tb__DOT__check__2__ib),
                     8,vlSelfRef.gf_mul_tb__DOT__result,
                     8,(IData)(__Vtask_gf_mul_tb__DOT__check__2__expected));
        vlSelfRef.gf_mul_tb__DOT__fail_count = ((IData)(1U) 
                                                + vlSelfRef.gf_mul_tb__DOT__fail_count);
    }
    __Vtask_gf_mul_tb__DOT__check__3__expected = 0xffU;
    __Vtask_gf_mul_tb__DOT__check__3__ib = 0xffU;
    __Vtask_gf_mul_tb__DOT__check__3__ia = 1U;
    vlSelfRef.gf_mul_tb__DOT__a = __Vtask_gf_mul_tb__DOT__check__3__ia;
    vlSelfRef.gf_mul_tb__DOT__b = __Vtask_gf_mul_tb__DOT__check__3__ib;
    co_await vlSelfRef.__VdlySched.delay(1ULL, nullptr, 
                                         "tb/gf_mul_tb.sv", 
                                         10);
    if (((IData)(vlSelfRef.gf_mul_tb__DOT__result) 
         == (IData)(__Vtask_gf_mul_tb__DOT__check__3__expected))) {
        VL_WRITEF_NX("PASS: GF(0x%02x * 0x%02x) = 0x%02x\n",0,
                     8,__Vtask_gf_mul_tb__DOT__check__3__ia,
                     8,(IData)(__Vtask_gf_mul_tb__DOT__check__3__ib),
                     8,vlSelfRef.gf_mul_tb__DOT__result);
        vlSelfRef.gf_mul_tb__DOT__pass_count = ((IData)(1U) 
                                                + vlSelfRef.gf_mul_tb__DOT__pass_count);
    } else {
        VL_WRITEF_NX("FAIL: GF(0x%02x * 0x%02x) = 0x%02x (expected 0x%02x)\n",0,
                     8,__Vtask_gf_mul_tb__DOT__check__3__ia,
                     8,(IData)(__Vtask_gf_mul_tb__DOT__check__3__ib),
                     8,vlSelfRef.gf_mul_tb__DOT__result,
                     8,(IData)(__Vtask_gf_mul_tb__DOT__check__3__expected));
        vlSelfRef.gf_mul_tb__DOT__fail_count = ((IData)(1U) 
                                                + vlSelfRef.gf_mul_tb__DOT__fail_count);
    }
    __Vtask_gf_mul_tb__DOT__check__4__expected = 0U;
    __Vtask_gf_mul_tb__DOT__check__4__ib = 0xffU;
    __Vtask_gf_mul_tb__DOT__check__4__ia = 0U;
    vlSelfRef.gf_mul_tb__DOT__a = __Vtask_gf_mul_tb__DOT__check__4__ia;
    vlSelfRef.gf_mul_tb__DOT__b = __Vtask_gf_mul_tb__DOT__check__4__ib;
    co_await vlSelfRef.__VdlySched.delay(1ULL, nullptr, 
                                         "tb/gf_mul_tb.sv", 
                                         10);
    if (((IData)(vlSelfRef.gf_mul_tb__DOT__result) 
         == (IData)(__Vtask_gf_mul_tb__DOT__check__4__expected))) {
        VL_WRITEF_NX("PASS: GF(0x%02x * 0x%02x) = 0x%02x\n",0,
                     8,__Vtask_gf_mul_tb__DOT__check__4__ia,
                     8,(IData)(__Vtask_gf_mul_tb__DOT__check__4__ib),
                     8,vlSelfRef.gf_mul_tb__DOT__result);
        vlSelfRef.gf_mul_tb__DOT__pass_count = ((IData)(1U) 
                                                + vlSelfRef.gf_mul_tb__DOT__pass_count);
    } else {
        VL_WRITEF_NX("FAIL: GF(0x%02x * 0x%02x) = 0x%02x (expected 0x%02x)\n",0,
                     8,__Vtask_gf_mul_tb__DOT__check__4__ia,
                     8,(IData)(__Vtask_gf_mul_tb__DOT__check__4__ib),
                     8,vlSelfRef.gf_mul_tb__DOT__result,
                     8,(IData)(__Vtask_gf_mul_tb__DOT__check__4__expected));
        vlSelfRef.gf_mul_tb__DOT__fail_count = ((IData)(1U) 
                                                + vlSelfRef.gf_mul_tb__DOT__fail_count);
    }
    VL_WRITEF_NX("--- Results: %0d PASS, %0d FAIL ---\n",0,
                 32,vlSelfRef.gf_mul_tb__DOT__pass_count,
                 32,vlSelfRef.gf_mul_tb__DOT__fail_count);
    if (VL_UNLIKELY((0U == vlSelfRef.gf_mul_tb__DOT__fail_count))) {
        VL_WRITEF_NX("GF MULTIPLIER ALL PASS! \342\234\205\n",0);
    }
    VL_FINISH_MT("tb/gf_mul_tb.sv", 32, "");
}

void Vgf_mul_tb___024root___act_sequent__TOP__0(Vgf_mul_tb___024root* vlSelf);

void Vgf_mul_tb___024root___eval_act(Vgf_mul_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vgf_mul_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vgf_mul_tb___024root___eval_act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        Vgf_mul_tb___024root___act_sequent__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vgf_mul_tb___024root___act_sequent__TOP__0(Vgf_mul_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vgf_mul_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vgf_mul_tb___024root___act_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.gf_mul_tb__DOT__dut__DOT__t[0U] = vlSelfRef.gf_mul_tb__DOT__a;
    vlSelfRef.gf_mul_tb__DOT__dut__DOT__t[1U] = ((0xfeU 
                                                  & ((IData)(vlSelfRef.gf_mul_tb__DOT__a) 
                                                     << 1U)) 
                                                 ^ 
                                                 ((0x80U 
                                                   & (IData)(vlSelfRef.gf_mul_tb__DOT__a))
                                                   ? 0x1bU
                                                   : 0U));
    vlSelfRef.gf_mul_tb__DOT__dut__DOT__t[2U] = ((0xfeU 
                                                  & (vlSelfRef.gf_mul_tb__DOT__dut__DOT__t
                                                     [1U] 
                                                     << 1U)) 
                                                 ^ 
                                                 ((0x80U 
                                                   & vlSelfRef.gf_mul_tb__DOT__dut__DOT__t
                                                   [1U])
                                                   ? 0x1bU
                                                   : 0U));
    vlSelfRef.gf_mul_tb__DOT__dut__DOT__t[3U] = ((0xfeU 
                                                  & (vlSelfRef.gf_mul_tb__DOT__dut__DOT__t
                                                     [2U] 
                                                     << 1U)) 
                                                 ^ 
                                                 ((0x80U 
                                                   & vlSelfRef.gf_mul_tb__DOT__dut__DOT__t
                                                   [2U])
                                                   ? 0x1bU
                                                   : 0U));
    vlSelfRef.gf_mul_tb__DOT__dut__DOT__t[4U] = ((0xfeU 
                                                  & (vlSelfRef.gf_mul_tb__DOT__dut__DOT__t
                                                     [3U] 
                                                     << 1U)) 
                                                 ^ 
                                                 ((0x80U 
                                                   & vlSelfRef.gf_mul_tb__DOT__dut__DOT__t
                                                   [3U])
                                                   ? 0x1bU
                                                   : 0U));
    vlSelfRef.gf_mul_tb__DOT__dut__DOT__t[5U] = ((0xfeU 
                                                  & (vlSelfRef.gf_mul_tb__DOT__dut__DOT__t
                                                     [4U] 
                                                     << 1U)) 
                                                 ^ 
                                                 ((0x80U 
                                                   & vlSelfRef.gf_mul_tb__DOT__dut__DOT__t
                                                   [4U])
                                                   ? 0x1bU
                                                   : 0U));
    vlSelfRef.gf_mul_tb__DOT__dut__DOT__t[6U] = ((0xfeU 
                                                  & (vlSelfRef.gf_mul_tb__DOT__dut__DOT__t
                                                     [5U] 
                                                     << 1U)) 
                                                 ^ 
                                                 ((0x80U 
                                                   & vlSelfRef.gf_mul_tb__DOT__dut__DOT__t
                                                   [5U])
                                                   ? 0x1bU
                                                   : 0U));
    vlSelfRef.gf_mul_tb__DOT__dut__DOT__t[7U] = ((0xfeU 
                                                  & (vlSelfRef.gf_mul_tb__DOT__dut__DOT__t
                                                     [6U] 
                                                     << 1U)) 
                                                 ^ 
                                                 ((0x80U 
                                                   & vlSelfRef.gf_mul_tb__DOT__dut__DOT__t
                                                   [6U])
                                                   ? 0x1bU
                                                   : 0U));
    vlSelfRef.gf_mul_tb__DOT__result = (((((((((1U 
                                                & (IData)(vlSelfRef.gf_mul_tb__DOT__b))
                                                ? vlSelfRef.gf_mul_tb__DOT__dut__DOT__t
                                               [0U]
                                                : 0U) 
                                              ^ ((2U 
                                                  & (IData)(vlSelfRef.gf_mul_tb__DOT__b))
                                                  ? 
                                                 vlSelfRef.gf_mul_tb__DOT__dut__DOT__t
                                                 [1U]
                                                  : 0U)) 
                                             ^ ((4U 
                                                 & (IData)(vlSelfRef.gf_mul_tb__DOT__b))
                                                 ? 
                                                vlSelfRef.gf_mul_tb__DOT__dut__DOT__t
                                                [2U]
                                                 : 0U)) 
                                            ^ ((8U 
                                                & (IData)(vlSelfRef.gf_mul_tb__DOT__b))
                                                ? vlSelfRef.gf_mul_tb__DOT__dut__DOT__t
                                               [3U]
                                                : 0U)) 
                                           ^ ((0x10U 
                                               & (IData)(vlSelfRef.gf_mul_tb__DOT__b))
                                               ? vlSelfRef.gf_mul_tb__DOT__dut__DOT__t
                                              [4U] : 0U)) 
                                          ^ ((0x20U 
                                              & (IData)(vlSelfRef.gf_mul_tb__DOT__b))
                                              ? vlSelfRef.gf_mul_tb__DOT__dut__DOT__t
                                             [5U] : 0U)) 
                                         ^ ((0x40U 
                                             & (IData)(vlSelfRef.gf_mul_tb__DOT__b))
                                             ? vlSelfRef.gf_mul_tb__DOT__dut__DOT__t
                                            [6U] : 0U)) 
                                        ^ ((0x80U & (IData)(vlSelfRef.gf_mul_tb__DOT__b))
                                            ? vlSelfRef.gf_mul_tb__DOT__dut__DOT__t
                                           [7U] : 0U));
}

void Vgf_mul_tb___024root___eval_nba(Vgf_mul_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vgf_mul_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vgf_mul_tb___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vgf_mul_tb___024root___act_sequent__TOP__0(vlSelf);
    }
}

void Vgf_mul_tb___024root___timing_resume(Vgf_mul_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vgf_mul_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vgf_mul_tb___024root___timing_resume\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vgf_mul_tb___024root___eval_triggers__act(Vgf_mul_tb___024root* vlSelf);

bool Vgf_mul_tb___024root___eval_phase__act(Vgf_mul_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vgf_mul_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vgf_mul_tb___024root___eval_phase__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<1> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vgf_mul_tb___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vgf_mul_tb___024root___timing_resume(vlSelf);
        Vgf_mul_tb___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vgf_mul_tb___024root___eval_phase__nba(Vgf_mul_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vgf_mul_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vgf_mul_tb___024root___eval_phase__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vgf_mul_tb___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vgf_mul_tb___024root___dump_triggers__nba(Vgf_mul_tb___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vgf_mul_tb___024root___dump_triggers__act(Vgf_mul_tb___024root* vlSelf);
#endif  // VL_DEBUG

void Vgf_mul_tb___024root___eval(Vgf_mul_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vgf_mul_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vgf_mul_tb___024root___eval\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vgf_mul_tb___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tb/gf_mul_tb.sv", 1, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vgf_mul_tb___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tb/gf_mul_tb.sv", 1, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vgf_mul_tb___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vgf_mul_tb___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vgf_mul_tb___024root___eval_debug_assertions(Vgf_mul_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vgf_mul_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vgf_mul_tb___024root___eval_debug_assertions\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
