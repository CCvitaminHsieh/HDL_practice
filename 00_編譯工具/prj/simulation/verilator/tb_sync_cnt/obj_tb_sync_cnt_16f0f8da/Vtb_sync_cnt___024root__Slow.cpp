// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_sync_cnt.h for the primary calling header

#include "Vtb_sync_cnt__pch.h"

// Parameter definitions for Vtb_sync_cnt___024root
VL_CONSTINIT_CXX20 const ::IData/*31:0*/ Vtb_sync_cnt___024root::tb_sync_cnt__DOT__WIDTH{8U};
VL_CONSTINIT_CXX20 const ::IData/*31:0*/ Vtb_sync_cnt___024root::tb_sync_cnt__DOT__uut__DOT__WIDTH{8U};


void Vtb_sync_cnt___024root___ctor_var_reset(Vtb_sync_cnt___024root* vlSelf);

void Vtb_sync_cnt___024root__ctor(Vtb_sync_cnt___024root* vlSelf, Vtb_sync_cnt__Syms* symsp, const char* namep) {
    vlSelf->vlSymsp = symsp;
    vlSelf->vlNamep = strdup(namep);
    // Construct members
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VdlySched, *vlSelf->vlSymsp->_vm_contextp__);
    // Reset structure values
    Vtb_sync_cnt___024root___ctor_var_reset(vlSelf);
}

Vtb_sync_cnt___024root::Vtb_sync_cnt___024root(Vtb_sync_cnt__Syms* symsp, const char* namep) {
    Vtb_sync_cnt___024root__ctor(this, symsp, namep);
}

void Vtb_sync_cnt___024root__dtor(Vtb_sync_cnt___024root* vlSelf) {
    // Destroy members
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VdlySched);
    VL_DO_DANGLING(std::free(const_cast<char*>(vlSelf->vlNamep)), vlSelf->vlNamep);
}

Vtb_sync_cnt___024root::~Vtb_sync_cnt___024root() {
    Vtb_sync_cnt___024root__dtor(this);
}
