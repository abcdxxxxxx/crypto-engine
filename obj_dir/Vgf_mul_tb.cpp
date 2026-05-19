// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vgf_mul_tb__pch.h"

//============================================================
// Constructors

Vgf_mul_tb::Vgf_mul_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vgf_mul_tb__Syms(contextp(), _vcname__, this)}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vgf_mul_tb::Vgf_mul_tb(const char* _vcname__)
    : Vgf_mul_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vgf_mul_tb::~Vgf_mul_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vgf_mul_tb___024root___eval_debug_assertions(Vgf_mul_tb___024root* vlSelf);
#endif  // VL_DEBUG
void Vgf_mul_tb___024root___eval_static(Vgf_mul_tb___024root* vlSelf);
void Vgf_mul_tb___024root___eval_initial(Vgf_mul_tb___024root* vlSelf);
void Vgf_mul_tb___024root___eval_settle(Vgf_mul_tb___024root* vlSelf);
void Vgf_mul_tb___024root___eval(Vgf_mul_tb___024root* vlSelf);

void Vgf_mul_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vgf_mul_tb::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vgf_mul_tb___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vgf_mul_tb___024root___eval_static(&(vlSymsp->TOP));
        Vgf_mul_tb___024root___eval_initial(&(vlSymsp->TOP));
        Vgf_mul_tb___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vgf_mul_tb___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vgf_mul_tb::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty(); }

uint64_t Vgf_mul_tb::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vgf_mul_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vgf_mul_tb___024root___eval_final(Vgf_mul_tb___024root* vlSelf);

VL_ATTR_COLD void Vgf_mul_tb::final() {
    Vgf_mul_tb___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vgf_mul_tb::hierName() const { return vlSymsp->name(); }
const char* Vgf_mul_tb::modelName() const { return "Vgf_mul_tb"; }
unsigned Vgf_mul_tb::threads() const { return 1; }
void Vgf_mul_tb::prepareClone() const { contextp()->prepareClone(); }
void Vgf_mul_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
