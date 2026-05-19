// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vaes_tb.h for the primary calling header

#include "Vaes_tb__pch.h"
#include "Vaes_tb__Syms.h"
#include "Vaes_tb___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vaes_tb___024root___dump_triggers__act(Vaes_tb___024root* vlSelf);
#endif  // VL_DEBUG

void Vaes_tb___024root___eval_triggers__act(Vaes_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vaes_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vaes_tb___024root___eval_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, ((IData)(vlSelfRef.aes_tb__DOT__clk) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__aes_tb__DOT__clk__0))));
    vlSelfRef.__VactTriggered.set(1U, vlSelfRef.__VdlySched.awaitingCurrentTime());
    vlSelfRef.__VactTriggered.set(2U, ((IData)(vlSelfRef.aes_tb__DOT__done) 
                                       != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__aes_tb__DOT__done__0)));
    vlSelfRef.__Vtrigprevexpr___TOP__aes_tb__DOT__clk__0 
        = vlSelfRef.aes_tb__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__aes_tb__DOT__done__0 
        = vlSelfRef.aes_tb__DOT__done;
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelfRef.__VactDidInit))))) {
        vlSelfRef.__VactDidInit = 1U;
        vlSelfRef.__VactTriggered.set(2U, 1U);
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vaes_tb___024root___dump_triggers__act(vlSelf);
    }
#endif
}
