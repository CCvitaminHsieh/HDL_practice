// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtb_sync_cnt__pch.h"

extern const VlVarTableEntry Vtb_sync_cnt___024root__VpiVarTable0[];
extern const VlVarTableEntry Vtb_sync_cnt___024root__VpiVarTable1[];
extern const VlVarTableEntry Vtb_sync_cnt___024root__VpiVarTable2[];
extern const void* const Vtb_sync_cnt___024root__VpiParamPtrs0[];
extern const void* const Vtb_sync_cnt___024root__VpiParamPtrs1[];
extern const VlScopeTableEntry Vtb_sync_cnt__Syms__VpiScopeTable[];
extern const VlHierTableEntry Vtb_sync_cnt__Syms__VpiHierTable[];


// VPI VARIABLE/SCOPE TABLES
#if defined(__GNUC__)
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Winvalid-offsetof"
#endif
static const int32_t Vtb_sync_cnt__Syms__VpiVarDims[] = {
    31, 0,
    7, 0,
};
extern const VlVarTableEntry Vtb_sync_cnt___024root__VpiVarTable0[] = {
    {"clk", offsetof(Vtb_sync_cnt___024root, tb_sync_cnt__DOT__clk), nullptr, (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 0},
    {"out", offsetof(Vtb_sync_cnt___024root, tb_sync_cnt__DOT__out), &Vtb_sync_cnt__Syms__VpiVarDims[2], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 1},
    {"reset", offsetof(Vtb_sync_cnt___024root, tb_sync_cnt__DOT__reset), nullptr, (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 0},
};
extern const VlVarTableEntry Vtb_sync_cnt___024root__VpiVarTable1[] = {
    {"WIDTH", 0, &Vtb_sync_cnt__Syms__VpiVarDims[0], (VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED|VLVF_BITVAR), VLVT_UINT32, 0, 1},
};
extern const VlVarTableEntry Vtb_sync_cnt___024root__VpiVarTable2[] = {
    {"clk", offsetof(Vtb_sync_cnt___024root, tb_sync_cnt__DOT__uut__DOT__clk), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"out", offsetof(Vtb_sync_cnt___024root, tb_sync_cnt__DOT__uut__DOT__out), &Vtb_sync_cnt__Syms__VpiVarDims[2], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 1},
    {"reset", offsetof(Vtb_sync_cnt___024root, tb_sync_cnt__DOT__uut__DOT__reset), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
};
extern const void* const Vtb_sync_cnt___024root__VpiParamPtrs0[] = {
    &Vtb_sync_cnt___024root::tb_sync_cnt__DOT__WIDTH,
};
extern const void* const Vtb_sync_cnt___024root__VpiParamPtrs1[] = {
    &Vtb_sync_cnt___024root::tb_sync_cnt__DOT__uut__DOT__WIDTH,
};
extern const VlScopeTableEntry Vtb_sync_cnt__Syms__VpiScopeTable[] = {
    {offsetof(Vtb_sync_cnt__Syms, __Vscopep_tb_sync_cnt), "", "tb_sync_cnt", "tb_sync_cnt", 1, -9, VerilatedScope::SCOPE_MODULE},
    {offsetof(Vtb_sync_cnt__Syms, __Vscopep_tb_sync_cnt__uut), "uut", "uut", "sync_cnt", 1, -9, VerilatedScope::SCOPE_MODULE},
};
extern const VlHierTableEntry Vtb_sync_cnt__Syms__VpiHierTable[] = {
    {0, offsetof(Vtb_sync_cnt__Syms, __Vscopep_tb_sync_cnt)},
    {offsetof(Vtb_sync_cnt__Syms, __Vscopep_tb_sync_cnt), offsetof(Vtb_sync_cnt__Syms, __Vscopep_tb_sync_cnt__uut)},
};
#if defined(__GNUC__)
# pragma GCC diagnostic pop
#endif

void Vtb_sync_cnt__Syms__ctor(Vtb_sync_cnt__Syms* vlSymsp, const char* namep) {
    // Setup top module instance
    VL_INPLACE_CONSTRUCT(vlSymsp->vlInst.TOP, vlSymsp, namep);
    // Check resources
    Verilated::stackCheck(21);
    // Setup names of the model and of its top module instances
    vlSymsp->__Vm_topNames[0] = vlSymsp->name();
    vlSymsp->__Vm_topNames[1] = vlSymsp->__Vm_isRoot ? Verilated::catName(vlSymsp->name(), "tb_sync_cnt") : vlSymsp->name();
    // Setup sub module instances
    // Configure time unit / time precision
    vlSymsp->_vm_contextp__->timeunit(-9);
    vlSymsp->_vm_contextp__->timeprecision(-9);
    // Setup each module's pointers to their submodules
    // Setup scopes
    VerilatedScope::scopesConstructFromTable(Vtb_sync_cnt__Syms__VpiScopeTable, 2, vlSymsp, vlSymsp->__Vm_topNames);
    // Set up scope hierarchy
    vlSymsp->__Vhier.addFromTable(Vtb_sync_cnt__Syms__VpiHierTable, 2, vlSymsp);
    // Setup export functions - final: 0
    // Setup export functions - final: 1
    // Setup public variables
    vlSymsp->__Vscopep_tb_sync_cnt->varsInsertFromTable(Vtb_sync_cnt___024root__VpiVarTable0, 3, &(vlSymsp->vlInst.TOP));
    vlSymsp->__Vscopep_tb_sync_cnt->paramsInsertFromTable(Vtb_sync_cnt___024root__VpiVarTable1, 1, Vtb_sync_cnt___024root__VpiParamPtrs0);
    vlSymsp->__Vscopep_tb_sync_cnt__uut->varsInsertFromTable(Vtb_sync_cnt___024root__VpiVarTable2, 3, &(vlSymsp->vlInst.TOP));
    vlSymsp->__Vscopep_tb_sync_cnt__uut->paramsInsertFromTable(Vtb_sync_cnt___024root__VpiVarTable1, 1, Vtb_sync_cnt___024root__VpiParamPtrs1);
}

Vtb_sync_cnt__Syms::Vtb_sync_cnt__Syms(VerilatedContext* contextp, Vtb_sync_cnt* modelp, const char* namep, bool isRoot)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    , __Vm_isRoot{isRoot}
    , __Vm_didInit{modelp->m_didInit}
{
    Vtb_sync_cnt__Syms__ctor(this, namep);
}

void Vtb_sync_cnt__Syms__dtor(Vtb_sync_cnt__Syms* vlSymsp) {
    // Tear down scope hierarchy
    vlSymsp->__Vhier.removeFromTable(Vtb_sync_cnt__Syms__VpiHierTable, 2, vlSymsp);
    // Clear keys from hierarchy map after values have been removed
    vlSymsp->__Vhier.clear();
    // Tear down scopes
    VL_DO_CLEAR(delete vlSymsp->__Vscopep_tb_sync_cnt, vlSymsp->__Vscopep_tb_sync_cnt = nullptr);
    VL_DO_CLEAR(delete vlSymsp->__Vscopep_tb_sync_cnt__uut, vlSymsp->__Vscopep_tb_sync_cnt__uut = nullptr);
    // Tear down sub module instances
    // Tear down top module instance
    VL_INPLACE_DESTRUCT(vlSymsp->vlInst.TOP);
}

Vtb_sync_cnt__Syms::~Vtb_sync_cnt__Syms() {
    Vtb_sync_cnt__Syms__dtor(this);
}
