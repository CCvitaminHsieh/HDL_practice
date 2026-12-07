// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_sync_cnt.h for the primary calling header

#ifndef VERILATED_VTB_SYNC_CNT___024ROOT_H_
#define VERILATED_VTB_SYNC_CNT___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_sync_cnt__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_sync_cnt___024root final {
  public:

    // TRIVIALLY CONSTRUCTIBLE STATE
    ::CData/*0:0*/ tb_sync_cnt__DOT__clk;
    ::CData/*0:0*/ tb_sync_cnt__DOT__reset;
    ::CData/*7:0*/ tb_sync_cnt__DOT__out;
    ::CData/*7:0*/ tb_sync_cnt__DOT__uut__DOT__out;
    ::CData/*0:0*/ tb_sync_cnt__DOT__uut__DOT__clk;
    ::CData/*0:0*/ tb_sync_cnt__DOT__uut__DOT__reset;
    ::CData/*0:0*/ __Vtrigprevexpr___TOP__tb_sync_cnt__DOT__uut__DOT__clk__0;
    ::IData/*31:0*/ __Vi;
    ::VlUnpacked<::QData/*63:0*/, 1> __VstlTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VicoTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggeredAcc;
    ::VlUnpacked<::QData/*63:0*/, 1> __VnbaTriggered;

    // NOT TRIVIALLY CONSTRUCTIBLE STATE
    union {
        struct {
            ::VlDelayScheduler __VdlySched;
        } __Vnontrivs;
    };

    // INTERNAL VARIABLES
    Vtb_sync_cnt__Syms* vlSymsp;
    const char* vlNamep;

    // PARAMETERS
    static const ::IData/*31:0*/ tb_sync_cnt__DOT__WIDTH;
    static const ::IData/*31:0*/ tb_sync_cnt__DOT__uut__DOT__WIDTH;

    // CONSTRUCTORS
    Vtb_sync_cnt___024root(Vtb_sync_cnt__Syms* symsp, const char* namep);
    ~Vtb_sync_cnt___024root();
    VL_UNCOPYABLE(Vtb_sync_cnt___024root);
    VL_UNMOVABLE(Vtb_sync_cnt___024root);

    // INTERNAL METHODS
};


#endif  // guard
