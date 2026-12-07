// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VTB_SYNC_CNT__SYMS_H_
#define VERILATED_VTB_SYNC_CNT__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vtb_sync_cnt.h"

// INCLUDE MODULE CLASSES
#include "Vtb_sync_cnt___024root.h"

// DPI TYPES for DPI Export callbacks (Internal use)

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES) Vtb_sync_cnt__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vtb_sync_cnt* const __Vm_modelp;
    const bool __Vm_isRoot;
    std::string __Vm_topNames[2];
    VlDeleter __Vm_deleter;
    bool& __Vm_didInit;

    // MODULE INSTANCE STATE
    union {
        struct {
            Vtb_sync_cnt___024root         TOP;
        } vlInst;
    };

    // SCOPE NAMES
    ::VerilatedScope* __Vscopep_tb_sync_cnt;
    ::VerilatedScope* __Vscopep_tb_sync_cnt__uut;

    // SCOPE HIERARCHY
    VerilatedHierarchy __Vhier;

    // CONSTRUCTORS
    Vtb_sync_cnt__Syms(VerilatedContext* contextp, Vtb_sync_cnt* modelp, const char* namep, bool isRoot);
    ~Vtb_sync_cnt__Syms();

    // METHODS
    const char* name() const { return vlInst.TOP.vlNamep; }
};

#endif  // guard
