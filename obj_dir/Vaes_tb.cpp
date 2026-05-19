// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vaes_tb__pch.h"

//============================================================
// Constructors

Vaes_tb::Vaes_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vaes_tb__Syms(contextp(), _vcname__, this)}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vaes_tb::Vaes_tb(const char* _vcname__)
    : Vaes_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vaes_tb::~Vaes_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vaes_tb___024root___eval_debug_assertions(Vaes_tb___024root* vlSelf);
#endif  // VL_DEBUG
void Vaes_tb___024root___eval_static(Vaes_tb___024root* vlSelf);
void Vaes_tb___024root___eval_initial(Vaes_tb___024root* vlSelf);
void Vaes_tb___024root___eval_settle(Vaes_tb___024root* vlSelf);
void Vaes_tb___024root___eval(Vaes_tb___024root* vlSelf);

void Vaes_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vaes_tb::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vaes_tb___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vaes_tb___024root___eval_static(&(vlSymsp->TOP));
        Vaes_tb___024root___eval_initial(&(vlSymsp->TOP));
        Vaes_tb___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vaes_tb___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vaes_tb::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty(); }

uint64_t Vaes_tb::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vaes_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vaes_tb___024root___eval_final(Vaes_tb___024root* vlSelf);

VL_ATTR_COLD void Vaes_tb::final() {
    Vaes_tb___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vaes_tb::hierName() const { return vlSymsp->name(); }
const char* Vaes_tb::modelName() const { return "Vaes_tb"; }
unsigned Vaes_tb::threads() const { return 1; }
void Vaes_tb::prepareClone() const { contextp()->prepareClone(); }
void Vaes_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
