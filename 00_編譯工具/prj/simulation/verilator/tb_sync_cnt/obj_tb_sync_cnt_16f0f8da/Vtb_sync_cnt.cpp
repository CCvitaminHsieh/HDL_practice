// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtb_sync_cnt__pch.h"

//============================================================
// Constructors

Vtb_sync_cnt::Vtb_sync_cnt(VerilatedContext* _vcontextp__, const char* _vcname__)
    : Vtb_sync_cnt{_vcontextp__, _vcname__, true} {}

Vtb_sync_cnt::Vtb_sync_cnt(VerilatedContext* _vcontextp__, const char* _vcname__, bool _vcisRoot__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vtb_sync_cnt__Syms(contextp(), this, _vcname__, _vcisRoot__)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->vlInst.TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vtb_sync_cnt::Vtb_sync_cnt(const char* _vcname__)
    : Vtb_sync_cnt(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vtb_sync_cnt::~Vtb_sync_cnt() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vtb_sync_cnt___024root___eval_debug_assertions(Vtb_sync_cnt___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vtb_sync_cnt___024root___eval_static(Vtb_sync_cnt___024root* vlSelf);
void Vtb_sync_cnt___024root___eval_initial(Vtb_sync_cnt___024root* vlSelf);
VL_ATTR_COLD bool Vtb_sync_cnt___024root___eval_stl(Vtb_sync_cnt___024root* vlSelf, ::CData/*0:0*/ firstIteration);
void Vtb_sync_cnt___024root___eval_sample(Vtb_sync_cnt___024root* vlSelf);
bool Vtb_sync_cnt___024root___eval_ico(Vtb_sync_cnt___024root* vlSelf, ::CData/*0:0*/ firstIteration);
bool Vtb_sync_cnt___024root___eval_act(Vtb_sync_cnt___024root* vlSelf);
bool Vtb_sync_cnt___024root___eval_inact(Vtb_sync_cnt___024root* vlSelf);
bool Vtb_sync_cnt___024root___eval_nba(Vtb_sync_cnt___024root* vlSelf);
bool Vtb_sync_cnt___024root___eval_obs(Vtb_sync_cnt___024root* vlSelf);
bool Vtb_sync_cnt___024root___eval_react(Vtb_sync_cnt___024root* vlSelf);
void Vtb_sync_cnt___024root___eval_postponed(Vtb_sync_cnt___024root* vlSelf);
VL_ATTR_COLD void Vtb_sync_cnt___024root___eval_final(Vtb_sync_cnt___024root* vlSelf);
VL_ATTR_COLD void Vtb_sync_cnt___024root___eval_dump_triggers__stl(Vtb_sync_cnt___024root* vlSelf);
VL_ATTR_COLD void Vtb_sync_cnt___024root___eval_dump_triggers__ico(Vtb_sync_cnt___024root* vlSelf);
VL_ATTR_COLD void Vtb_sync_cnt___024root___eval_dump_triggers__act(Vtb_sync_cnt___024root* vlSelf);
VL_ATTR_COLD void Vtb_sync_cnt___024root___eval_dump_triggers__nba(Vtb_sync_cnt___024root* vlSelf);
VL_ATTR_COLD void Vtb_sync_cnt___024root___eval_dump_triggers__obs(Vtb_sync_cnt___024root* vlSelf);
VL_ATTR_COLD void Vtb_sync_cnt___024root___eval_dump_triggers__react(Vtb_sync_cnt___024root* vlSelf);

void Vtb_sync_cnt::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vtb_sync_cnt::eval_step\n"); );
    m_evalLoop.eval();
}

void Vtb_sync_cnt::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vtb_sync_cnt___024root___eval_debug_assertions(&(vlSymsp->vlInst.TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vtb_sync_cnt::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.cleanupForevered();
}

void Vtb_sync_cnt::evalStatic() {
    Vtb_sync_cnt___024root___eval_static(&(vlSymsp->vlInst.TOP));
}

void Vtb_sync_cnt::evalInitial() {
    Vtb_sync_cnt___024root___eval_initial(&(vlSymsp->vlInst.TOP));
}

bool Vtb_sync_cnt::evalStl(bool firstIteration) {
    return Vtb_sync_cnt___024root___eval_stl(&(vlSymsp->vlInst.TOP), firstIteration);
}

void Vtb_sync_cnt::evalSample() {
    Vtb_sync_cnt___024root___eval_sample(&(vlSymsp->vlInst.TOP));
}

bool Vtb_sync_cnt::evalIco(bool firstIteration) {
    return Vtb_sync_cnt___024root___eval_ico(&(vlSymsp->vlInst.TOP), firstIteration);
}

bool Vtb_sync_cnt::evalAct() {
    return Vtb_sync_cnt___024root___eval_act(&(vlSymsp->vlInst.TOP));
}

bool Vtb_sync_cnt::evalInact() {
    return Vtb_sync_cnt___024root___eval_inact(&(vlSymsp->vlInst.TOP));
}

bool Vtb_sync_cnt::evalNba() {
    return Vtb_sync_cnt___024root___eval_nba(&(vlSymsp->vlInst.TOP));
}

bool Vtb_sync_cnt::evalObs() {
    return Vtb_sync_cnt___024root___eval_obs(&(vlSymsp->vlInst.TOP));
}

bool Vtb_sync_cnt::evalReact() {
    return Vtb_sync_cnt___024root___eval_react(&(vlSymsp->vlInst.TOP));
}

void Vtb_sync_cnt::evalPostponed() {
    Vtb_sync_cnt___024root___eval_postponed(&(vlSymsp->vlInst.TOP));
}

void Vtb_sync_cnt::evalFinal() {
    Vtb_sync_cnt___024root___eval_final(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_sync_cnt::dumpTriggersStl() {
    Vtb_sync_cnt___024root___eval_dump_triggers__stl(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_sync_cnt::dumpTriggersIco() {
    Vtb_sync_cnt___024root___eval_dump_triggers__ico(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_sync_cnt::dumpTriggersAct() {
    Vtb_sync_cnt___024root___eval_dump_triggers__act(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_sync_cnt::dumpTriggersNba() {
    Vtb_sync_cnt___024root___eval_dump_triggers__nba(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_sync_cnt::dumpTriggersObs() {
    Vtb_sync_cnt___024root___eval_dump_triggers__obs(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_sync_cnt::dumpTriggersReact() {
    Vtb_sync_cnt___024root___eval_dump_triggers__react(&(vlSymsp->vlInst.TOP));
}

//============================================================
// Events and timing
bool Vtb_sync_cnt::eventsPending() { return !vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vtb_sync_cnt::nextTimeSlot() { return vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vtb_sync_cnt::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vtb_sync_cnt::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vtb_sync_cnt::hierName() const { return vlSymsp->name(); }
const char* Vtb_sync_cnt::modelName() const { return "Vtb_sync_cnt"; }
unsigned Vtb_sync_cnt::threads() const { return 1; }
void Vtb_sync_cnt::prepareClone() const { contextp()->prepareClone(); }
void Vtb_sync_cnt::atClone() const {
    contextp()->threadPoolpOnClone();
}
