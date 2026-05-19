// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vaes_tb.h for the primary calling header

#include "Vaes_tb__pch.h"
#include "Vaes_tb___024root.h"

VL_ATTR_COLD void Vaes_tb___024root___eval_initial__TOP(Vaes_tb___024root* vlSelf);
VlCoroutine Vaes_tb___024root___eval_initial__TOP__Vtiming__0(Vaes_tb___024root* vlSelf);
VlCoroutine Vaes_tb___024root___eval_initial__TOP__Vtiming__1(Vaes_tb___024root* vlSelf);

void Vaes_tb___024root___eval_initial(Vaes_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vaes_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vaes_tb___024root___eval_initial\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vaes_tb___024root___eval_initial__TOP(vlSelf);
    Vaes_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vaes_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    vlSelfRef.__Vtrigprevexpr___TOP__aes_tb__DOT__clk__0 
        = vlSelfRef.aes_tb__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__aes_tb__DOT__done__0 
        = vlSelfRef.aes_tb__DOT__done;
}

VL_INLINE_OPT VlCoroutine Vaes_tb___024root___eval_initial__TOP__Vtiming__0(Vaes_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vaes_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vaes_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlWide<4>/*127:0*/ __Vtask_aes_tb__DOT__run_test__0__pt;
    VL_ZERO_W(128, __Vtask_aes_tb__DOT__run_test__0__pt);
    VlWide<4>/*127:0*/ __Vtask_aes_tb__DOT__run_test__0__k;
    VL_ZERO_W(128, __Vtask_aes_tb__DOT__run_test__0__k);
    VlWide<4>/*127:0*/ __Vtask_aes_tb__DOT__run_test__0__expected;
    VL_ZERO_W(128, __Vtask_aes_tb__DOT__run_test__0__expected);
    std::string __Vtask_aes_tb__DOT__run_test__0__name;
    VlWide<4>/*127:0*/ __Vtask_aes_tb__DOT__run_test__1__pt;
    VL_ZERO_W(128, __Vtask_aes_tb__DOT__run_test__1__pt);
    VlWide<4>/*127:0*/ __Vtask_aes_tb__DOT__run_test__1__k;
    VL_ZERO_W(128, __Vtask_aes_tb__DOT__run_test__1__k);
    VlWide<4>/*127:0*/ __Vtask_aes_tb__DOT__run_test__1__expected;
    VL_ZERO_W(128, __Vtask_aes_tb__DOT__run_test__1__expected);
    std::string __Vtask_aes_tb__DOT__run_test__1__name;
    // Body
    vlSelfRef.aes_tb__DOT__clk = 0U;
    vlSelfRef.aes_tb__DOT__reset = 1U;
    vlSelfRef.aes_tb__DOT__start = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x14ULL, nullptr, 
                                         "tb/aes_tb.sv", 
                                         38);
    vlSelfRef.aes_tb__DOT__reset = 0U;
    VL_WRITEF_NX("=== NIST AES-128 KAT Tests ===\n",0);
    __Vtask_aes_tb__DOT__run_test__0__name = std::string{"NIST KAT-1: key=0 pt=0"};
    __Vtask_aes_tb__DOT__run_test__0__expected[0U] = 0xca342b2eU;
    __Vtask_aes_tb__DOT__run_test__0__expected[1U] = 0x884cfa59U;
    __Vtask_aes_tb__DOT__run_test__0__expected[2U] = 0xef8a2c3bU;
    __Vtask_aes_tb__DOT__run_test__0__expected[3U] = 0x66e94bd4U;
    __Vtask_aes_tb__DOT__run_test__0__k[0U] = 0U;
    __Vtask_aes_tb__DOT__run_test__0__k[1U] = 0U;
    __Vtask_aes_tb__DOT__run_test__0__k[2U] = 0U;
    __Vtask_aes_tb__DOT__run_test__0__k[3U] = 0U;
    __Vtask_aes_tb__DOT__run_test__0__pt[0U] = 0U;
    __Vtask_aes_tb__DOT__run_test__0__pt[1U] = 0U;
    __Vtask_aes_tb__DOT__run_test__0__pt[2U] = 0U;
    __Vtask_aes_tb__DOT__run_test__0__pt[3U] = 0U;
    vlSelfRef.aes_tb__DOT__plaintext[0U] = __Vtask_aes_tb__DOT__run_test__0__pt[0U];
    vlSelfRef.aes_tb__DOT__plaintext[1U] = __Vtask_aes_tb__DOT__run_test__0__pt[1U];
    vlSelfRef.aes_tb__DOT__plaintext[2U] = __Vtask_aes_tb__DOT__run_test__0__pt[2U];
    vlSelfRef.aes_tb__DOT__plaintext[3U] = __Vtask_aes_tb__DOT__run_test__0__pt[3U];
    vlSelfRef.aes_tb__DOT__key[0U] = __Vtask_aes_tb__DOT__run_test__0__k[0U];
    vlSelfRef.aes_tb__DOT__key[1U] = __Vtask_aes_tb__DOT__run_test__0__k[1U];
    vlSelfRef.aes_tb__DOT__key[2U] = __Vtask_aes_tb__DOT__run_test__0__k[2U];
    vlSelfRef.aes_tb__DOT__key[3U] = __Vtask_aes_tb__DOT__run_test__0__k[3U];
    vlSelfRef.aes_tb__DOT__start = 1U;
    co_await vlSelfRef.__VdlySched.delay(0xaULL, nullptr, 
                                         "tb/aes_tb.sv", 
                                         23);
    vlSelfRef.aes_tb__DOT__start = 0U;
    while ((1U & (~ (IData)(vlSelfRef.aes_tb__DOT__done)))) {
        co_await vlSelfRef.__VtrigSched_hef3c047d__0.trigger(1U, 
                                                             nullptr, 
                                                             "@([changed] aes_tb.done)", 
                                                             "tb/aes_tb.sv", 
                                                             24);
    }
    co_await vlSelfRef.__VdlySched.delay(0xaULL, nullptr, 
                                         "tb/aes_tb.sv", 
                                         24);
    if ((0U == ((((vlSelfRef.aes_tb__DOT__ciphertext[0U] 
                   ^ __Vtask_aes_tb__DOT__run_test__0__expected[0U]) 
                  | (vlSelfRef.aes_tb__DOT__ciphertext[1U] 
                     ^ __Vtask_aes_tb__DOT__run_test__0__expected[1U])) 
                 | (vlSelfRef.aes_tb__DOT__ciphertext[2U] 
                    ^ __Vtask_aes_tb__DOT__run_test__0__expected[2U])) 
                | (vlSelfRef.aes_tb__DOT__ciphertext[3U] 
                   ^ __Vtask_aes_tb__DOT__run_test__0__expected[3U])))) {
        VL_WRITEF_NX("PASS: %@\n",0,-1,&(__Vtask_aes_tb__DOT__run_test__0__name));
        vlSelfRef.aes_tb__DOT__pass_count = ((IData)(1U) 
                                             + vlSelfRef.aes_tb__DOT__pass_count);
    } else {
        VL_WRITEF_NX("FAIL: %@\n  Got:      %x\n  Expected: %x\n",0,
                     -1,&(__Vtask_aes_tb__DOT__run_test__0__name),
                     128,vlSelfRef.aes_tb__DOT__ciphertext.data(),
                     128,__Vtask_aes_tb__DOT__run_test__0__expected.data());
        vlSelfRef.aes_tb__DOT__fail_count = ((IData)(1U) 
                                             + vlSelfRef.aes_tb__DOT__fail_count);
    }
    __Vtask_aes_tb__DOT__run_test__1__name = std::string{"NIST FIPS-197 AppB"};
    __Vtask_aes_tb__DOT__run_test__1__expected[0U] = 0x196a0b32U;
    __Vtask_aes_tb__DOT__run_test__1__expected[1U] = 0xdc118597U;
    __Vtask_aes_tb__DOT__run_test__1__expected[2U] = 0x2dc09fbU;
    __Vtask_aes_tb__DOT__run_test__1__expected[3U] = 0x3925841dU;
    __Vtask_aes_tb__DOT__run_test__1__k[0U] = 0x9cf4f3cU;
    __Vtask_aes_tb__DOT__run_test__1__k[1U] = 0xabf71588U;
    __Vtask_aes_tb__DOT__run_test__1__k[2U] = 0x28aed2a6U;
    __Vtask_aes_tb__DOT__run_test__1__k[3U] = 0x2b7e1516U;
    __Vtask_aes_tb__DOT__run_test__1__pt[0U] = 0xe0370734U;
    __Vtask_aes_tb__DOT__run_test__1__pt[1U] = 0x313198a2U;
    __Vtask_aes_tb__DOT__run_test__1__pt[2U] = 0x885a308dU;
    __Vtask_aes_tb__DOT__run_test__1__pt[3U] = 0x3243f6a8U;
    vlSelfRef.aes_tb__DOT__plaintext[0U] = __Vtask_aes_tb__DOT__run_test__1__pt[0U];
    vlSelfRef.aes_tb__DOT__plaintext[1U] = __Vtask_aes_tb__DOT__run_test__1__pt[1U];
    vlSelfRef.aes_tb__DOT__plaintext[2U] = __Vtask_aes_tb__DOT__run_test__1__pt[2U];
    vlSelfRef.aes_tb__DOT__plaintext[3U] = __Vtask_aes_tb__DOT__run_test__1__pt[3U];
    vlSelfRef.aes_tb__DOT__key[0U] = __Vtask_aes_tb__DOT__run_test__1__k[0U];
    vlSelfRef.aes_tb__DOT__key[1U] = __Vtask_aes_tb__DOT__run_test__1__k[1U];
    vlSelfRef.aes_tb__DOT__key[2U] = __Vtask_aes_tb__DOT__run_test__1__k[2U];
    vlSelfRef.aes_tb__DOT__key[3U] = __Vtask_aes_tb__DOT__run_test__1__k[3U];
    vlSelfRef.aes_tb__DOT__start = 1U;
    co_await vlSelfRef.__VdlySched.delay(0xaULL, nullptr, 
                                         "tb/aes_tb.sv", 
                                         23);
    vlSelfRef.aes_tb__DOT__start = 0U;
    while ((1U & (~ (IData)(vlSelfRef.aes_tb__DOT__done)))) {
        co_await vlSelfRef.__VtrigSched_hef3c047d__0.trigger(1U, 
                                                             nullptr, 
                                                             "@([changed] aes_tb.done)", 
                                                             "tb/aes_tb.sv", 
                                                             24);
    }
    co_await vlSelfRef.__VdlySched.delay(0xaULL, nullptr, 
                                         "tb/aes_tb.sv", 
                                         24);
    if ((0U == ((((vlSelfRef.aes_tb__DOT__ciphertext[0U] 
                   ^ __Vtask_aes_tb__DOT__run_test__1__expected[0U]) 
                  | (vlSelfRef.aes_tb__DOT__ciphertext[1U] 
                     ^ __Vtask_aes_tb__DOT__run_test__1__expected[1U])) 
                 | (vlSelfRef.aes_tb__DOT__ciphertext[2U] 
                    ^ __Vtask_aes_tb__DOT__run_test__1__expected[2U])) 
                | (vlSelfRef.aes_tb__DOT__ciphertext[3U] 
                   ^ __Vtask_aes_tb__DOT__run_test__1__expected[3U])))) {
        VL_WRITEF_NX("PASS: %@\n",0,-1,&(__Vtask_aes_tb__DOT__run_test__1__name));
        vlSelfRef.aes_tb__DOT__pass_count = ((IData)(1U) 
                                             + vlSelfRef.aes_tb__DOT__pass_count);
    } else {
        VL_WRITEF_NX("FAIL: %@\n  Got:      %x\n  Expected: %x\n",0,
                     -1,&(__Vtask_aes_tb__DOT__run_test__1__name),
                     128,vlSelfRef.aes_tb__DOT__ciphertext.data(),
                     128,__Vtask_aes_tb__DOT__run_test__1__expected.data());
        vlSelfRef.aes_tb__DOT__fail_count = ((IData)(1U) 
                                             + vlSelfRef.aes_tb__DOT__fail_count);
    }
    VL_WRITEF_NX("=== Results: %0d PASS, %0d FAIL ===\n",0,
                 32,vlSelfRef.aes_tb__DOT__pass_count,
                 32,vlSelfRef.aes_tb__DOT__fail_count);
    if (VL_UNLIKELY((0U == vlSelfRef.aes_tb__DOT__fail_count))) {
        VL_WRITEF_NX("ALL NIST TESTS PASSED! \342\234\205\n",0);
    }
    VL_FINISH_MT("tb/aes_tb.sv", 62, "");
}

VL_INLINE_OPT VlCoroutine Vaes_tb___024root___eval_initial__TOP__Vtiming__1(Vaes_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vaes_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vaes_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (1U) {
        co_await vlSelfRef.__VdlySched.delay(5ULL, 
                                             nullptr, 
                                             "tb/aes_tb.sv", 
                                             7);
        vlSelfRef.aes_tb__DOT__clk = (1U & (~ (IData)(vlSelfRef.aes_tb__DOT__clk)));
    }
}

void Vaes_tb___024root___act_comb__TOP__0(Vaes_tb___024root* vlSelf);

void Vaes_tb___024root___eval_act(Vaes_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vaes_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vaes_tb___024root___eval_act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((6ULL & vlSelfRef.__VactTriggered.word(0U))) {
        Vaes_tb___024root___act_comb__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vaes_tb___024root___act_comb__TOP__0(Vaes_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vaes_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vaes_tb___024root___act_comb__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlWide<4>/*127:0*/ aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key;
    VL_ZERO_W(128, aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key);
    // Body
    if ((0U == ((((0x9cf4f3cU ^ vlSelfRef.aes_tb__DOT__key[0U]) 
                  | (0xabf71588U ^ vlSelfRef.aes_tb__DOT__key[1U])) 
                 | (0x28aed2a6U ^ vlSelfRef.aes_tb__DOT__key[2U])) 
                | (0x2b7e1516U ^ vlSelfRef.aes_tb__DOT__key[3U])))) {
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[0U][0U] = 0x9cf4f3cU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[0U][1U] = 0xabf71588U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[0U][2U] = 0x28aed2a6U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[0U][3U] = 0x2b7e1516U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[1U][0U] = 0x2a6c7605U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[1U][1U] = 0x23a33939U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[1U][2U] = 0x88542cb1U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[1U][3U] = 0xa0fafe17U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[2U][0U] = 0x7359f67fU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[2U][1U] = 0x5935807aU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[2U][2U] = 0x7a96b943U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[2U][3U] = 0xf2c295f2U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[3U][0U] = 0x6d7a883bU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[3U][1U] = 0x1e237e44U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[3U][2U] = 0x4716fe3eU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[3U][3U] = 0x3d80477dU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[4U][0U] = 0xdb0bad00U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[4U][1U] = 0xb671253bU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[4U][2U] = 0xa8525b7fU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[4U][3U] = 0xef44a541U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[5U][0U] = 0x11f915bcU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[5U][1U] = 0xcaf2b8bcU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[5U][2U] = 0x7c839d87U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[5U][3U] = 0xd4d1c6f8U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[6U][0U] = 0xca0093fdU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[6U][1U] = 0xdbf98641U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[6U][2U] = 0x110b3efdU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[6U][3U] = 0x6d88a37aU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[7U][0U] = 0x4ea6dc4fU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[7U][1U] = 0x84a64fb2U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[7U][2U] = 0x5f5fc9f3U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[7U][3U] = 0x4e54f70eU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[8U][0U] = 0x7f8d292fU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[8U][1U] = 0x312bf560U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[8U][2U] = 0xb58dbad2U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[8U][3U] = 0xead27321U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[9U][0U] = 0x575c006eU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[9U][1U] = 0x28d12941U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[9U][2U] = 0x19fadc21U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[9U][3U] = 0xac7766f3U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[0xaU][0U] = 0xb6630ca6U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[0xaU][1U] = 0xe13f0cc8U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[0xaU][2U] = 0xc9ee2589U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[0xaU][3U] = 0xd014f9a8U;
    } else {
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[0U][0U] = 0U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[0U][1U] = 0U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[0U][2U] = 0U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[0U][3U] = 0U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[1U][0U] = 0x62636363U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[1U][1U] = 0x62636363U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[1U][2U] = 0x62636363U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[1U][3U] = 0x62636363U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[2U][0U] = 0xf9fbfbaaU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[2U][1U] = 0x9b9898c9U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[2U][2U] = 0xf9fbfbaaU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[2U][3U] = 0x9b9898c9U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[3U][0U] = 0xb0fac99U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[3U][1U] = 0xf2f45733U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[3U][2U] = 0x696ccffaU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[3U][3U] = 0x90973450U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[4U][0U] = 0x7e91ee2bU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[4U][1U] = 0x759e42b2U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[4U][2U] = 0x876a1581U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[4U][3U] = 0xee06da7bU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[5U][0U] = 0xf34b9290U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[5U][1U] = 0x8dda7cbbU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[5U][2U] = 0xf8443e09U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[5U][3U] = 0x7f2e2b88U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[6U][0U] = 0x6ab49ba7U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[6U][1U] = 0x99ff0937U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[6U][2U] = 0x1425758cU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[6U][3U] = 0xec614b85U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[7U][0U] = 0xc61bf09bU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[7U][1U] = 0xacaf6b3cU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[7U][2U] = 0x3550620bU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[7U][3U] = 0x21751787U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[8U][0U] = 0x511dfa9fU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[8U][1U] = 0x97060a04U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[8U][2U] = 0x3ba96138U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[8U][3U] = 0xef90333U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[9U][0U] = 0x4c664941U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[9U][1U] = 0x1d7bb3deU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[9U][2U] = 0x8a7db9daU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[9U][3U] = 0xb1d4d8e2U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[0xaU][0U] = 0x6f8f188eU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[0xaU][1U] = 0x23e951cfU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[0xaU][2U] = 0x3e92e211U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[0xaU][3U] = 0xb4ef5bcbU;
    }
    if ((0xaU >= (0xfU & ((IData)(1U) + (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt))))) {
        aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[0U] 
            = vlSelfRef.aes_tb__DOT__dut__DOT__round_keys
            [(0xfU & ((IData)(1U) + (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt)))][0U];
        aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[1U] 
            = vlSelfRef.aes_tb__DOT__dut__DOT__round_keys
            [(0xfU & ((IData)(1U) + (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt)))][1U];
        aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[2U] 
            = vlSelfRef.aes_tb__DOT__dut__DOT__round_keys
            [(0xfU & ((IData)(1U) + (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt)))][2U];
        aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[3U] 
            = vlSelfRef.aes_tb__DOT__dut__DOT__round_keys
            [(0xfU & ((IData)(1U) + (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt)))][3U];
    } else {
        aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[0U] = 0U;
        aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[1U] = 0U;
        aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[2U] = 0U;
        aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[3U] = 0U;
    }
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk[0U][0U] 
        = (aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[3U] 
           >> 0x18U);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk[0U][1U] 
        = (aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[2U] 
           >> 0x18U);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk[0U][2U] 
        = (aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[1U] 
           >> 0x18U);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk[0U][3U] 
        = (aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[0U] 
           >> 0x18U);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk[1U][0U] 
        = (0xffU & (aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[3U] 
                    >> 0x10U));
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk[1U][1U] 
        = (0xffU & (aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[2U] 
                    >> 0x10U));
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk[1U][2U] 
        = (0xffU & (aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[1U] 
                    >> 0x10U));
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk[1U][3U] 
        = (0xffU & (aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[0U] 
                    >> 0x10U));
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk[2U][0U] 
        = (0xffU & (aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[3U] 
                    >> 8U));
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk[2U][1U] 
        = (0xffU & (aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[2U] 
                    >> 8U));
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk[2U][2U] 
        = (0xffU & (aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[1U] 
                    >> 8U));
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk[2U][3U] 
        = (0xffU & (aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[0U] 
                    >> 8U));
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk[3U][0U] 
        = (0xffU & aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[3U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk[3U][1U] 
        = (0xffU & aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[2U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk[3U][2U] 
        = (0xffU & aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[1U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk[3U][3U] 
        = (0xffU & aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[0U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark[0U][0U] 
        = (((9U == (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt))
             ? vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
            [0U][0U] : vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc
            [0U][0U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk
           [0U][0U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark[0U][1U] 
        = (((9U == (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt))
             ? vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
            [0U][1U] : vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc
            [0U][1U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk
           [0U][1U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark[0U][2U] 
        = (((9U == (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt))
             ? vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
            [0U][2U] : vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc
            [0U][2U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk
           [0U][2U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark[0U][3U] 
        = (((9U == (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt))
             ? vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
            [0U][3U] : vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc
            [0U][3U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk
           [0U][3U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark[1U][0U] 
        = (((9U == (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt))
             ? vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
            [1U][0U] : vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc
            [1U][0U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk
           [1U][0U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark[1U][1U] 
        = (((9U == (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt))
             ? vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
            [1U][1U] : vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc
            [1U][1U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk
           [1U][1U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark[1U][2U] 
        = (((9U == (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt))
             ? vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
            [1U][2U] : vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc
            [1U][2U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk
           [1U][2U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark[1U][3U] 
        = (((9U == (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt))
             ? vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
            [1U][3U] : vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc
            [1U][3U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk
           [1U][3U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark[2U][0U] 
        = (((9U == (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt))
             ? vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
            [2U][0U] : vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc
            [2U][0U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk
           [2U][0U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark[2U][1U] 
        = (((9U == (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt))
             ? vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
            [2U][1U] : vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc
            [2U][1U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk
           [2U][1U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark[2U][2U] 
        = (((9U == (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt))
             ? vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
            [2U][2U] : vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc
            [2U][2U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk
           [2U][2U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark[2U][3U] 
        = (((9U == (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt))
             ? vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
            [2U][3U] : vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc
            [2U][3U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk
           [2U][3U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark[3U][0U] 
        = (((9U == (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt))
             ? vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
            [3U][0U] : vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc
            [3U][0U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk
           [3U][0U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark[3U][1U] 
        = (((9U == (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt))
             ? vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
            [3U][1U] : vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc
            [3U][1U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk
           [3U][1U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark[3U][2U] 
        = (((9U == (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt))
             ? vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
            [3U][2U] : vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc
            [3U][2U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk
           [3U][2U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark[3U][3U] 
        = (((9U == (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt))
             ? vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
            [3U][3U] : vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc
            [3U][3U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk
           [3U][3U]);
}

void Vaes_tb___024root___nba_sequent__TOP__0(Vaes_tb___024root* vlSelf);
void Vaes_tb___024root___nba_comb__TOP__0(Vaes_tb___024root* vlSelf);
void Vaes_tb___024root___nba_comb__TOP__1(Vaes_tb___024root* vlSelf);

void Vaes_tb___024root___eval_nba(Vaes_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vaes_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vaes_tb___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vaes_tb___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((6ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vaes_tb___024root___nba_comb__TOP__0(vlSelf);
    }
    if ((7ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vaes_tb___024root___nba_comb__TOP__1(vlSelf);
    }
}

VL_INLINE_OPT void Vaes_tb___024root___nba_sequent__TOP__0(Vaes_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vaes_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vaes_tb___024root___nba_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*1:0*/ __Vdly__aes_tb__DOT__dut__DOT__state;
    __Vdly__aes_tb__DOT__dut__DOT__state = 0;
    CData/*3:0*/ __Vdly__aes_tb__DOT__dut__DOT__round_cnt;
    __Vdly__aes_tb__DOT__dut__DOT__round_cnt = 0;
    CData/*0:0*/ __Vdly__aes_tb__DOT__dut__DOT__round_start;
    __Vdly__aes_tb__DOT__dut__DOT__round_start = 0;
    // Body
    __Vdly__aes_tb__DOT__dut__DOT__state = vlSelfRef.aes_tb__DOT__dut__DOT__state;
    __Vdly__aes_tb__DOT__dut__DOT__round_start = vlSelfRef.aes_tb__DOT__dut__DOT__round_start;
    __Vdly__aes_tb__DOT__dut__DOT__round_cnt = vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt;
    if (vlSelfRef.aes_tb__DOT__reset) {
        __Vdly__aes_tb__DOT__dut__DOT__state = 0U;
        __Vdly__aes_tb__DOT__dut__DOT__round_cnt = 0U;
        vlSelfRef.aes_tb__DOT__dut__DOT__current_state[0U] = 0U;
        vlSelfRef.aes_tb__DOT__dut__DOT__current_state[1U] = 0U;
        vlSelfRef.aes_tb__DOT__dut__DOT__current_state[2U] = 0U;
        vlSelfRef.aes_tb__DOT__dut__DOT__current_state[3U] = 0U;
        __Vdly__aes_tb__DOT__dut__DOT__round_start = 0U;
        vlSelfRef.aes_tb__DOT__done = 0U;
        vlSelfRef.aes_tb__DOT__ciphertext[0U] = 0U;
        vlSelfRef.aes_tb__DOT__ciphertext[1U] = 0U;
        vlSelfRef.aes_tb__DOT__ciphertext[2U] = 0U;
        vlSelfRef.aes_tb__DOT__ciphertext[3U] = 0U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_out[0U] = 0U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_out[1U] = 0U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_out[2U] = 0U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_out[3U] = 0U;
    } else {
        __Vdly__aes_tb__DOT__dut__DOT__round_start = 0U;
        vlSelfRef.aes_tb__DOT__done = 0U;
        if ((0U == (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__state))) {
            if (vlSelfRef.aes_tb__DOT__start) {
                vlSelfRef.aes_tb__DOT__dut__DOT__current_state[0U] 
                    = (vlSelfRef.aes_tb__DOT__plaintext[0U] 
                       ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_keys
                       [0U][0U]);
                vlSelfRef.aes_tb__DOT__dut__DOT__current_state[1U] 
                    = (vlSelfRef.aes_tb__DOT__plaintext[1U] 
                       ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_keys
                       [0U][1U]);
                vlSelfRef.aes_tb__DOT__dut__DOT__current_state[2U] 
                    = (vlSelfRef.aes_tb__DOT__plaintext[2U] 
                       ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_keys
                       [0U][2U]);
                vlSelfRef.aes_tb__DOT__dut__DOT__current_state[3U] 
                    = (vlSelfRef.aes_tb__DOT__plaintext[3U] 
                       ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_keys
                       [0U][3U]);
                __Vdly__aes_tb__DOT__dut__DOT__round_cnt = 0U;
                __Vdly__aes_tb__DOT__dut__DOT__state = 1U;
                __Vdly__aes_tb__DOT__dut__DOT__round_start = 1U;
            }
        } else if ((1U == (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__state))) {
            if (vlSelfRef.aes_tb__DOT__dut__DOT__round_done) {
                vlSelfRef.aes_tb__DOT__dut__DOT__current_state[0U] 
                    = vlSelfRef.aes_tb__DOT__dut__DOT__round_out[0U];
                vlSelfRef.aes_tb__DOT__dut__DOT__current_state[1U] 
                    = vlSelfRef.aes_tb__DOT__dut__DOT__round_out[1U];
                vlSelfRef.aes_tb__DOT__dut__DOT__current_state[2U] 
                    = vlSelfRef.aes_tb__DOT__dut__DOT__round_out[2U];
                vlSelfRef.aes_tb__DOT__dut__DOT__current_state[3U] 
                    = vlSelfRef.aes_tb__DOT__dut__DOT__round_out[3U];
                if ((9U == (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt))) {
                    vlSelfRef.aes_tb__DOT__ciphertext[0U] 
                        = vlSelfRef.aes_tb__DOT__dut__DOT__round_out[0U];
                    vlSelfRef.aes_tb__DOT__ciphertext[1U] 
                        = vlSelfRef.aes_tb__DOT__dut__DOT__round_out[1U];
                    vlSelfRef.aes_tb__DOT__ciphertext[2U] 
                        = vlSelfRef.aes_tb__DOT__dut__DOT__round_out[2U];
                    vlSelfRef.aes_tb__DOT__ciphertext[3U] 
                        = vlSelfRef.aes_tb__DOT__dut__DOT__round_out[3U];
                    vlSelfRef.aes_tb__DOT__done = 1U;
                    __Vdly__aes_tb__DOT__dut__DOT__state = 0U;
                } else {
                    __Vdly__aes_tb__DOT__dut__DOT__round_cnt 
                        = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt)));
                    __Vdly__aes_tb__DOT__dut__DOT__round_start = 1U;
                }
            }
        } else {
            __Vdly__aes_tb__DOT__dut__DOT__state = 0U;
        }
        if (vlSelfRef.aes_tb__DOT__dut__DOT__round_start) {
            vlSelfRef.aes_tb__DOT__dut__DOT__round_out[3U] 
                = ((0xffffffU & vlSelfRef.aes_tb__DOT__dut__DOT__round_out[3U]) 
                   | (vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark
                      [0U][0U] << 0x18U));
            vlSelfRef.aes_tb__DOT__dut__DOT__round_out[2U] 
                = ((0xffffffU & vlSelfRef.aes_tb__DOT__dut__DOT__round_out[2U]) 
                   | (vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark
                      [0U][1U] << 0x18U));
            vlSelfRef.aes_tb__DOT__dut__DOT__round_out[1U] 
                = ((0xffffffU & vlSelfRef.aes_tb__DOT__dut__DOT__round_out[1U]) 
                   | (vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark
                      [0U][2U] << 0x18U));
            vlSelfRef.aes_tb__DOT__dut__DOT__round_out[0U] 
                = ((0xffffffU & vlSelfRef.aes_tb__DOT__dut__DOT__round_out[0U]) 
                   | (vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark
                      [0U][3U] << 0x18U));
            vlSelfRef.aes_tb__DOT__dut__DOT__round_out[3U] 
                = ((0xff00ffffU & vlSelfRef.aes_tb__DOT__dut__DOT__round_out[3U]) 
                   | (vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark
                      [1U][0U] << 0x10U));
            vlSelfRef.aes_tb__DOT__dut__DOT__round_out[2U] 
                = ((0xff00ffffU & vlSelfRef.aes_tb__DOT__dut__DOT__round_out[2U]) 
                   | (vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark
                      [1U][1U] << 0x10U));
            vlSelfRef.aes_tb__DOT__dut__DOT__round_out[1U] 
                = ((0xff00ffffU & vlSelfRef.aes_tb__DOT__dut__DOT__round_out[1U]) 
                   | (vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark
                      [1U][2U] << 0x10U));
            vlSelfRef.aes_tb__DOT__dut__DOT__round_out[0U] 
                = ((0xff00ffffU & vlSelfRef.aes_tb__DOT__dut__DOT__round_out[0U]) 
                   | (vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark
                      [1U][3U] << 0x10U));
            vlSelfRef.aes_tb__DOT__dut__DOT__round_out[3U] 
                = ((0xffff00ffU & vlSelfRef.aes_tb__DOT__dut__DOT__round_out[3U]) 
                   | (vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark
                      [2U][0U] << 8U));
            vlSelfRef.aes_tb__DOT__dut__DOT__round_out[2U] 
                = ((0xffff00ffU & vlSelfRef.aes_tb__DOT__dut__DOT__round_out[2U]) 
                   | (vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark
                      [2U][1U] << 8U));
            vlSelfRef.aes_tb__DOT__dut__DOT__round_out[1U] 
                = ((0xffff00ffU & vlSelfRef.aes_tb__DOT__dut__DOT__round_out[1U]) 
                   | (vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark
                      [2U][2U] << 8U));
            vlSelfRef.aes_tb__DOT__dut__DOT__round_out[0U] 
                = ((0xffff00ffU & vlSelfRef.aes_tb__DOT__dut__DOT__round_out[0U]) 
                   | (vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark
                      [2U][3U] << 8U));
            vlSelfRef.aes_tb__DOT__dut__DOT__round_out[3U] 
                = ((0xffffff00U & vlSelfRef.aes_tb__DOT__dut__DOT__round_out[3U]) 
                   | vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark
                   [3U][0U]);
            vlSelfRef.aes_tb__DOT__dut__DOT__round_out[2U] 
                = ((0xffffff00U & vlSelfRef.aes_tb__DOT__dut__DOT__round_out[2U]) 
                   | vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark
                   [3U][1U]);
            vlSelfRef.aes_tb__DOT__dut__DOT__round_out[1U] 
                = ((0xffffff00U & vlSelfRef.aes_tb__DOT__dut__DOT__round_out[1U]) 
                   | vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark
                   [3U][2U]);
            vlSelfRef.aes_tb__DOT__dut__DOT__round_out[0U] 
                = ((0xffffff00U & vlSelfRef.aes_tb__DOT__dut__DOT__round_out[0U]) 
                   | vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark
                   [3U][3U]);
        }
    }
    vlSelfRef.aes_tb__DOT__dut__DOT__state = __Vdly__aes_tb__DOT__dut__DOT__state;
    vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt = __Vdly__aes_tb__DOT__dut__DOT__round_cnt;
    vlSelfRef.aes_tb__DOT__dut__DOT__round_done = (
                                                   (1U 
                                                    & (~ (IData)(vlSelfRef.aes_tb__DOT__reset))) 
                                                   && (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__round_start));
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__s[0U][0U] 
        = (vlSelfRef.aes_tb__DOT__dut__DOT__current_state[3U] 
           >> 0x18U);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__s[0U][1U] 
        = (vlSelfRef.aes_tb__DOT__dut__DOT__current_state[2U] 
           >> 0x18U);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__s[0U][2U] 
        = (vlSelfRef.aes_tb__DOT__dut__DOT__current_state[1U] 
           >> 0x18U);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__s[0U][3U] 
        = (vlSelfRef.aes_tb__DOT__dut__DOT__current_state[0U] 
           >> 0x18U);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__s[1U][0U] 
        = (0xffU & (vlSelfRef.aes_tb__DOT__dut__DOT__current_state[3U] 
                    >> 0x10U));
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__s[1U][1U] 
        = (0xffU & (vlSelfRef.aes_tb__DOT__dut__DOT__current_state[2U] 
                    >> 0x10U));
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__s[1U][2U] 
        = (0xffU & (vlSelfRef.aes_tb__DOT__dut__DOT__current_state[1U] 
                    >> 0x10U));
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__s[1U][3U] 
        = (0xffU & (vlSelfRef.aes_tb__DOT__dut__DOT__current_state[0U] 
                    >> 0x10U));
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__s[2U][0U] 
        = (0xffU & (vlSelfRef.aes_tb__DOT__dut__DOT__current_state[3U] 
                    >> 8U));
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__s[2U][1U] 
        = (0xffU & (vlSelfRef.aes_tb__DOT__dut__DOT__current_state[2U] 
                    >> 8U));
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__s[2U][2U] 
        = (0xffU & (vlSelfRef.aes_tb__DOT__dut__DOT__current_state[1U] 
                    >> 8U));
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__s[2U][3U] 
        = (0xffU & (vlSelfRef.aes_tb__DOT__dut__DOT__current_state[0U] 
                    >> 8U));
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__s[3U][0U] 
        = (0xffU & vlSelfRef.aes_tb__DOT__dut__DOT__current_state[3U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__s[3U][1U] 
        = (0xffU & vlSelfRef.aes_tb__DOT__dut__DOT__current_state[2U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__s[3U][2U] 
        = (0xffU & vlSelfRef.aes_tb__DOT__dut__DOT__current_state[1U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__s[3U][3U] 
        = (0xffU & vlSelfRef.aes_tb__DOT__dut__DOT__current_state[0U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_start = __Vdly__aes_tb__DOT__dut__DOT__round_start;
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sb[0U][0U] 
        = vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__genblk2__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__sbox_inst__DOT__lut
        [vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__s
        [0U][0U]];
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sb[0U][1U] 
        = vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__genblk2__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__sbox_inst__DOT__lut
        [vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__s
        [0U][1U]];
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sb[0U][2U] 
        = vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__genblk2__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__sbox_inst__DOT__lut
        [vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__s
        [0U][2U]];
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sb[0U][3U] 
        = vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__genblk2__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__sbox_inst__DOT__lut
        [vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__s
        [0U][3U]];
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sb[1U][0U] 
        = vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__genblk2__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__sbox_inst__DOT__lut
        [vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__s
        [1U][0U]];
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sb[1U][1U] 
        = vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__genblk2__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__sbox_inst__DOT__lut
        [vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__s
        [1U][1U]];
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sb[1U][2U] 
        = vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__genblk2__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__sbox_inst__DOT__lut
        [vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__s
        [1U][2U]];
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sb[1U][3U] 
        = vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__genblk2__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__sbox_inst__DOT__lut
        [vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__s
        [1U][3U]];
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sb[2U][0U] 
        = vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__genblk2__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__sbox_inst__DOT__lut
        [vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__s
        [2U][0U]];
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sb[2U][1U] 
        = vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__genblk2__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__sbox_inst__DOT__lut
        [vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__s
        [2U][1U]];
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sb[2U][2U] 
        = vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__genblk2__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__sbox_inst__DOT__lut
        [vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__s
        [2U][2U]];
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sb[2U][3U] 
        = vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__genblk2__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__sbox_inst__DOT__lut
        [vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__s
        [2U][3U]];
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sb[3U][0U] 
        = vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__genblk2__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__sbox_inst__DOT__lut
        [vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__s
        [3U][0U]];
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sb[3U][1U] 
        = vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__genblk2__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__sbox_inst__DOT__lut
        [vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__s
        [3U][1U]];
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sb[3U][2U] 
        = vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__genblk2__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__sbox_inst__DOT__lut
        [vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__s
        [3U][2U]];
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sb[3U][3U] 
        = vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__genblk2__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__sbox_inst__DOT__lut
        [vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__s
        [3U][3U]];
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr[0U][0U] 
        = vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sb
        [0U][0U];
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr[0U][1U] 
        = vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sb
        [0U][1U];
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr[0U][2U] 
        = vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sb
        [0U][2U];
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr[0U][3U] 
        = vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sb
        [0U][3U];
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr[1U][0U] 
        = vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sb
        [1U][1U];
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr[1U][1U] 
        = vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sb
        [1U][2U];
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr[1U][2U] 
        = vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sb
        [1U][3U];
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr[1U][3U] 
        = vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sb
        [1U][0U];
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr[2U][0U] 
        = vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sb
        [2U][2U];
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr[2U][1U] 
        = vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sb
        [2U][3U];
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr[2U][2U] 
        = vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sb
        [2U][0U];
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr[2U][3U] 
        = vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sb
        [2U][1U];
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr[3U][0U] 
        = vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sb
        [3U][3U];
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr[3U][1U] 
        = vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sb
        [3U][0U];
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr[3U][2U] 
        = vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sb
        [3U][1U];
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr[3U][3U] 
        = vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sb
        [3U][2U];
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime[0U][0U] 
        = ((0xfeU & (vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
                     [0U][0U] << 1U)) ^ ((0x80U & vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
                                          [0U][0U])
                                          ? 0x1bU : 0U));
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime[0U][1U] 
        = ((0xfeU & (vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
                     [0U][1U] << 1U)) ^ ((0x80U & vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
                                          [0U][1U])
                                          ? 0x1bU : 0U));
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime[0U][2U] 
        = ((0xfeU & (vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
                     [0U][2U] << 1U)) ^ ((0x80U & vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
                                          [0U][2U])
                                          ? 0x1bU : 0U));
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime[0U][3U] 
        = ((0xfeU & (vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
                     [0U][3U] << 1U)) ^ ((0x80U & vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
                                          [0U][3U])
                                          ? 0x1bU : 0U));
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime[1U][0U] 
        = ((0xfeU & (vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
                     [1U][0U] << 1U)) ^ ((0x80U & vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
                                          [1U][0U])
                                          ? 0x1bU : 0U));
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime[1U][1U] 
        = ((0xfeU & (vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
                     [1U][1U] << 1U)) ^ ((0x80U & vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
                                          [1U][1U])
                                          ? 0x1bU : 0U));
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime[1U][2U] 
        = ((0xfeU & (vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
                     [1U][2U] << 1U)) ^ ((0x80U & vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
                                          [1U][2U])
                                          ? 0x1bU : 0U));
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime[1U][3U] 
        = ((0xfeU & (vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
                     [1U][3U] << 1U)) ^ ((0x80U & vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
                                          [1U][3U])
                                          ? 0x1bU : 0U));
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime[2U][0U] 
        = ((0xfeU & (vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
                     [2U][0U] << 1U)) ^ ((0x80U & vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
                                          [2U][0U])
                                          ? 0x1bU : 0U));
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime[2U][1U] 
        = ((0xfeU & (vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
                     [2U][1U] << 1U)) ^ ((0x80U & vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
                                          [2U][1U])
                                          ? 0x1bU : 0U));
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime[2U][2U] 
        = ((0xfeU & (vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
                     [2U][2U] << 1U)) ^ ((0x80U & vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
                                          [2U][2U])
                                          ? 0x1bU : 0U));
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime[2U][3U] 
        = ((0xfeU & (vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
                     [2U][3U] << 1U)) ^ ((0x80U & vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
                                          [2U][3U])
                                          ? 0x1bU : 0U));
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime[3U][0U] 
        = ((0xfeU & (vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
                     [3U][0U] << 1U)) ^ ((0x80U & vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
                                          [3U][0U])
                                          ? 0x1bU : 0U));
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime[3U][1U] 
        = ((0xfeU & (vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
                     [3U][1U] << 1U)) ^ ((0x80U & vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
                                          [3U][1U])
                                          ? 0x1bU : 0U));
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime[3U][2U] 
        = ((0xfeU & (vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
                     [3U][2U] << 1U)) ^ ((0x80U & vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
                                          [3U][2U])
                                          ? 0x1bU : 0U));
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime[3U][3U] 
        = ((0xfeU & (vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
                     [3U][3U] << 1U)) ^ ((0x80U & vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
                                          [3U][3U])
                                          ? 0x1bU : 0U));
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc[0U][0U] 
        = (((vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime
             [0U][0U] ^ (vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime
                         [1U][0U] ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
                         [1U][0U])) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
            [2U][0U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
           [3U][0U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc[1U][0U] 
        = (((vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
             [0U][0U] ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime
             [1U][0U]) ^ (vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime
                          [2U][0U] ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
                          [2U][0U])) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
           [3U][0U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc[2U][0U] 
        = (((vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
             [0U][0U] ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
             [1U][0U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime
            [2U][0U]) ^ (vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime
                         [3U][0U] ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
                         [3U][0U]));
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc[3U][0U] 
        = ((((vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime
              [0U][0U] ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
              [0U][0U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
             [1U][0U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
            [2U][0U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime
           [3U][0U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc[0U][1U] 
        = (((vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime
             [0U][1U] ^ (vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime
                         [1U][1U] ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
                         [1U][1U])) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
            [2U][1U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
           [3U][1U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc[1U][1U] 
        = (((vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
             [0U][1U] ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime
             [1U][1U]) ^ (vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime
                          [2U][1U] ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
                          [2U][1U])) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
           [3U][1U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc[2U][1U] 
        = (((vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
             [0U][1U] ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
             [1U][1U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime
            [2U][1U]) ^ (vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime
                         [3U][1U] ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
                         [3U][1U]));
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc[3U][1U] 
        = ((((vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime
              [0U][1U] ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
              [0U][1U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
             [1U][1U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
            [2U][1U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime
           [3U][1U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc[0U][2U] 
        = (((vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime
             [0U][2U] ^ (vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime
                         [1U][2U] ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
                         [1U][2U])) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
            [2U][2U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
           [3U][2U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc[1U][2U] 
        = (((vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
             [0U][2U] ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime
             [1U][2U]) ^ (vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime
                          [2U][2U] ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
                          [2U][2U])) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
           [3U][2U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc[2U][2U] 
        = (((vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
             [0U][2U] ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
             [1U][2U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime
            [2U][2U]) ^ (vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime
                         [3U][2U] ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
                         [3U][2U]));
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc[3U][2U] 
        = ((((vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime
              [0U][2U] ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
              [0U][2U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
             [1U][2U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
            [2U][2U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime
           [3U][2U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc[0U][3U] 
        = (((vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime
             [0U][3U] ^ (vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime
                         [1U][3U] ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
                         [1U][3U])) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
            [2U][3U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
           [3U][3U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc[1U][3U] 
        = (((vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
             [0U][3U] ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime
             [1U][3U]) ^ (vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime
                          [2U][3U] ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
                          [2U][3U])) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
           [3U][3U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc[2U][3U] 
        = (((vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
             [0U][3U] ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
             [1U][3U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime
            [2U][3U]) ^ (vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime
                         [3U][3U] ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
                         [3U][3U]));
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc[3U][3U] 
        = ((((vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime
              [0U][3U] ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
              [0U][3U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
             [1U][3U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
            [2U][3U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__xtime
           [3U][3U]);
}

VL_INLINE_OPT void Vaes_tb___024root___nba_comb__TOP__0(Vaes_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vaes_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vaes_tb___024root___nba_comb__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((0U == ((((0x9cf4f3cU ^ vlSelfRef.aes_tb__DOT__key[0U]) 
                  | (0xabf71588U ^ vlSelfRef.aes_tb__DOT__key[1U])) 
                 | (0x28aed2a6U ^ vlSelfRef.aes_tb__DOT__key[2U])) 
                | (0x2b7e1516U ^ vlSelfRef.aes_tb__DOT__key[3U])))) {
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[0U][0U] = 0x9cf4f3cU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[0U][1U] = 0xabf71588U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[0U][2U] = 0x28aed2a6U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[0U][3U] = 0x2b7e1516U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[1U][0U] = 0x2a6c7605U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[1U][1U] = 0x23a33939U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[1U][2U] = 0x88542cb1U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[1U][3U] = 0xa0fafe17U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[2U][0U] = 0x7359f67fU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[2U][1U] = 0x5935807aU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[2U][2U] = 0x7a96b943U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[2U][3U] = 0xf2c295f2U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[3U][0U] = 0x6d7a883bU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[3U][1U] = 0x1e237e44U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[3U][2U] = 0x4716fe3eU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[3U][3U] = 0x3d80477dU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[4U][0U] = 0xdb0bad00U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[4U][1U] = 0xb671253bU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[4U][2U] = 0xa8525b7fU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[4U][3U] = 0xef44a541U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[5U][0U] = 0x11f915bcU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[5U][1U] = 0xcaf2b8bcU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[5U][2U] = 0x7c839d87U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[5U][3U] = 0xd4d1c6f8U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[6U][0U] = 0xca0093fdU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[6U][1U] = 0xdbf98641U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[6U][2U] = 0x110b3efdU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[6U][3U] = 0x6d88a37aU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[7U][0U] = 0x4ea6dc4fU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[7U][1U] = 0x84a64fb2U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[7U][2U] = 0x5f5fc9f3U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[7U][3U] = 0x4e54f70eU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[8U][0U] = 0x7f8d292fU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[8U][1U] = 0x312bf560U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[8U][2U] = 0xb58dbad2U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[8U][3U] = 0xead27321U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[9U][0U] = 0x575c006eU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[9U][1U] = 0x28d12941U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[9U][2U] = 0x19fadc21U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[9U][3U] = 0xac7766f3U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[0xaU][0U] = 0xb6630ca6U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[0xaU][1U] = 0xe13f0cc8U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[0xaU][2U] = 0xc9ee2589U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[0xaU][3U] = 0xd014f9a8U;
    } else {
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[0U][0U] = 0U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[0U][1U] = 0U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[0U][2U] = 0U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[0U][3U] = 0U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[1U][0U] = 0x62636363U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[1U][1U] = 0x62636363U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[1U][2U] = 0x62636363U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[1U][3U] = 0x62636363U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[2U][0U] = 0xf9fbfbaaU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[2U][1U] = 0x9b9898c9U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[2U][2U] = 0xf9fbfbaaU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[2U][3U] = 0x9b9898c9U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[3U][0U] = 0xb0fac99U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[3U][1U] = 0xf2f45733U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[3U][2U] = 0x696ccffaU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[3U][3U] = 0x90973450U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[4U][0U] = 0x7e91ee2bU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[4U][1U] = 0x759e42b2U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[4U][2U] = 0x876a1581U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[4U][3U] = 0xee06da7bU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[5U][0U] = 0xf34b9290U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[5U][1U] = 0x8dda7cbbU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[5U][2U] = 0xf8443e09U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[5U][3U] = 0x7f2e2b88U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[6U][0U] = 0x6ab49ba7U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[6U][1U] = 0x99ff0937U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[6U][2U] = 0x1425758cU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[6U][3U] = 0xec614b85U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[7U][0U] = 0xc61bf09bU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[7U][1U] = 0xacaf6b3cU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[7U][2U] = 0x3550620bU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[7U][3U] = 0x21751787U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[8U][0U] = 0x511dfa9fU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[8U][1U] = 0x97060a04U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[8U][2U] = 0x3ba96138U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[8U][3U] = 0xef90333U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[9U][0U] = 0x4c664941U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[9U][1U] = 0x1d7bb3deU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[9U][2U] = 0x8a7db9daU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[9U][3U] = 0xb1d4d8e2U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[0xaU][0U] = 0x6f8f188eU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[0xaU][1U] = 0x23e951cfU;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[0xaU][2U] = 0x3e92e211U;
        vlSelfRef.aes_tb__DOT__dut__DOT__round_keys[0xaU][3U] = 0xb4ef5bcbU;
    }
}

VL_INLINE_OPT void Vaes_tb___024root___nba_comb__TOP__1(Vaes_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vaes_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vaes_tb___024root___nba_comb__TOP__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlWide<4>/*127:0*/ aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key;
    VL_ZERO_W(128, aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key);
    // Body
    if ((0xaU >= (0xfU & ((IData)(1U) + (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt))))) {
        aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[0U] 
            = vlSelfRef.aes_tb__DOT__dut__DOT__round_keys
            [(0xfU & ((IData)(1U) + (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt)))][0U];
        aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[1U] 
            = vlSelfRef.aes_tb__DOT__dut__DOT__round_keys
            [(0xfU & ((IData)(1U) + (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt)))][1U];
        aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[2U] 
            = vlSelfRef.aes_tb__DOT__dut__DOT__round_keys
            [(0xfU & ((IData)(1U) + (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt)))][2U];
        aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[3U] 
            = vlSelfRef.aes_tb__DOT__dut__DOT__round_keys
            [(0xfU & ((IData)(1U) + (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt)))][3U];
    } else {
        aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[0U] = 0U;
        aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[1U] = 0U;
        aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[2U] = 0U;
        aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[3U] = 0U;
    }
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk[0U][0U] 
        = (aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[3U] 
           >> 0x18U);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk[0U][1U] 
        = (aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[2U] 
           >> 0x18U);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk[0U][2U] 
        = (aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[1U] 
           >> 0x18U);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk[0U][3U] 
        = (aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[0U] 
           >> 0x18U);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk[1U][0U] 
        = (0xffU & (aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[3U] 
                    >> 0x10U));
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk[1U][1U] 
        = (0xffU & (aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[2U] 
                    >> 0x10U));
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk[1U][2U] 
        = (0xffU & (aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[1U] 
                    >> 0x10U));
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk[1U][3U] 
        = (0xffU & (aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[0U] 
                    >> 0x10U));
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk[2U][0U] 
        = (0xffU & (aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[3U] 
                    >> 8U));
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk[2U][1U] 
        = (0xffU & (aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[2U] 
                    >> 8U));
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk[2U][2U] 
        = (0xffU & (aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[1U] 
                    >> 8U));
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk[2U][3U] 
        = (0xffU & (aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[0U] 
                    >> 8U));
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk[3U][0U] 
        = (0xffU & aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[3U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk[3U][1U] 
        = (0xffU & aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[2U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk[3U][2U] 
        = (0xffU & aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[1U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk[3U][3U] 
        = (0xffU & aes_tb__DOT__dut__DOT____Vcellinp__round_inst__round_key[0U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark[0U][0U] 
        = (((9U == (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt))
             ? vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
            [0U][0U] : vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc
            [0U][0U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk
           [0U][0U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark[0U][1U] 
        = (((9U == (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt))
             ? vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
            [0U][1U] : vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc
            [0U][1U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk
           [0U][1U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark[0U][2U] 
        = (((9U == (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt))
             ? vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
            [0U][2U] : vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc
            [0U][2U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk
           [0U][2U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark[0U][3U] 
        = (((9U == (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt))
             ? vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
            [0U][3U] : vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc
            [0U][3U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk
           [0U][3U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark[1U][0U] 
        = (((9U == (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt))
             ? vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
            [1U][0U] : vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc
            [1U][0U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk
           [1U][0U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark[1U][1U] 
        = (((9U == (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt))
             ? vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
            [1U][1U] : vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc
            [1U][1U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk
           [1U][1U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark[1U][2U] 
        = (((9U == (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt))
             ? vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
            [1U][2U] : vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc
            [1U][2U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk
           [1U][2U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark[1U][3U] 
        = (((9U == (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt))
             ? vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
            [1U][3U] : vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc
            [1U][3U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk
           [1U][3U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark[2U][0U] 
        = (((9U == (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt))
             ? vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
            [2U][0U] : vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc
            [2U][0U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk
           [2U][0U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark[2U][1U] 
        = (((9U == (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt))
             ? vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
            [2U][1U] : vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc
            [2U][1U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk
           [2U][1U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark[2U][2U] 
        = (((9U == (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt))
             ? vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
            [2U][2U] : vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc
            [2U][2U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk
           [2U][2U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark[2U][3U] 
        = (((9U == (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt))
             ? vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
            [2U][3U] : vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc
            [2U][3U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk
           [2U][3U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark[3U][0U] 
        = (((9U == (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt))
             ? vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
            [3U][0U] : vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc
            [3U][0U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk
           [3U][0U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark[3U][1U] 
        = (((9U == (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt))
             ? vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
            [3U][1U] : vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc
            [3U][1U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk
           [3U][1U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark[3U][2U] 
        = (((9U == (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt))
             ? vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
            [3U][2U] : vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc
            [3U][2U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk
           [3U][2U]);
    vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__ark[3U][3U] 
        = (((9U == (IData)(vlSelfRef.aes_tb__DOT__dut__DOT__round_cnt))
             ? vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__sr
            [3U][3U] : vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__mc
            [3U][3U]) ^ vlSelfRef.aes_tb__DOT__dut__DOT__round_inst__DOT__rk
           [3U][3U]);
}

void Vaes_tb___024root___timing_resume(Vaes_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vaes_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vaes_tb___024root___timing_resume\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((4ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_hef3c047d__0.resume(
                                                   "@([changed] aes_tb.done)");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vaes_tb___024root___timing_commit(Vaes_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vaes_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vaes_tb___024root___timing_commit\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((! (4ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_hef3c047d__0.commit(
                                                   "@([changed] aes_tb.done)");
    }
}

void Vaes_tb___024root___eval_triggers__act(Vaes_tb___024root* vlSelf);

bool Vaes_tb___024root___eval_phase__act(Vaes_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vaes_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vaes_tb___024root___eval_phase__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<3> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vaes_tb___024root___eval_triggers__act(vlSelf);
    Vaes_tb___024root___timing_commit(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vaes_tb___024root___timing_resume(vlSelf);
        Vaes_tb___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vaes_tb___024root___eval_phase__nba(Vaes_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vaes_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vaes_tb___024root___eval_phase__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vaes_tb___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vaes_tb___024root___dump_triggers__nba(Vaes_tb___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vaes_tb___024root___dump_triggers__act(Vaes_tb___024root* vlSelf);
#endif  // VL_DEBUG

void Vaes_tb___024root___eval(Vaes_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vaes_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vaes_tb___024root___eval\n"); );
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
            Vaes_tb___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tb/aes_tb.sv", 1, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vaes_tb___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tb/aes_tb.sv", 1, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vaes_tb___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vaes_tb___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vaes_tb___024root___eval_debug_assertions(Vaes_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vaes_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vaes_tb___024root___eval_debug_assertions\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
