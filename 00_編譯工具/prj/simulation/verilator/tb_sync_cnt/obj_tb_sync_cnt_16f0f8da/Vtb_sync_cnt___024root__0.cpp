// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_sync_cnt.h for the primary calling header

#include "Vtb_sync_cnt__pch.h"

VlCoroutine Vtb_sync_cnt___024root___eval_initial__TOP__Vtiming__0(Vtb_sync_cnt___024root* vlSelf);
VlCoroutine Vtb_sync_cnt___024root___eval_initial__TOP__Vtiming__1(Vtb_sync_cnt___024root* vlSelf);

void Vtb_sync_cnt___024root___eval_initial(Vtb_sync_cnt___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sync_cnt___024root___eval_initial\n"); );
    Vtb_sync_cnt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_sync_cnt___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_sync_cnt___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vtb_sync_cnt___024root___eval_sample(Vtb_sync_cnt___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sync_cnt___024root___eval_sample\n"); );
    Vtb_sync_cnt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_sync_cnt___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
bool Vtb_sync_cnt___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

bool Vtb_sync_cnt___024root___eval_ico(Vtb_sync_cnt___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sync_cnt___024root___eval_ico\n"); );
    Vtb_sync_cnt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VicoExecute;
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_sync_cnt___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    __VicoExecute = Vtb_sync_cnt___024root___trigger_anySet__ico(vlSelfRef.__VicoTriggered);
    if (__VicoExecute) {
        {
            // Inlined CFunc: _eval_body__ico
            if ((((1ULL & vlSelfRef.__VicoTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _ico_comb__TOP__0
                    vlSelfRef.tb_sync_cnt__DOT__uut__DOT__clk 
                        = vlSelfRef.tb_sync_cnt__DOT__clk;
                    vlSelfRef.tb_sync_cnt__DOT__uut__DOT__reset 
                        = vlSelfRef.tb_sync_cnt__DOT__reset;
                    vlSelfRef.tb_sync_cnt__DOT__out 
                        = vlSelfRef.tb_sync_cnt__DOT__uut__DOT__out;
                }
            }
        }
    }
    return (__VicoExecute);
}

void Vtb_sync_cnt___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_sync_cnt___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
bool Vtb_sync_cnt___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

bool Vtb_sync_cnt___024root___eval_act(Vtb_sync_cnt___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sync_cnt___024root___eval_act\n"); );
    Vtb_sync_cnt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (::QData)((::IData)(
                                                            ((vlSelfRef.__Vnontrivs.__VdlySched.awaitingCurrentTime() 
                                                              << 1U) 
                                                             | ((::IData)(vlSelfRef.tb_sync_cnt__DOT__uut__DOT__clk) 
                                                                & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_sync_cnt__DOT__uut__DOT__clk__0))))));
        vlSelfRef.__Vtrigprevexpr___TOP__tb_sync_cnt__DOT__uut__DOT__clk__0 
            = vlSelfRef.tb_sync_cnt__DOT__uut__DOT__clk;
    }
    Vtb_sync_cnt___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_sync_cnt___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vtb_sync_cnt___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vtb_sync_cnt___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        {
            // Inlined CFunc: _timing_resume
            if ((((2ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
                vlSelfRef.__Vnontrivs.__VdlySched.resume();
            }
        }
        {
            // Inlined CFunc: _eval_body__act
            if ((((2ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _act_comb__TOP__0
                    vlSelfRef.tb_sync_cnt__DOT__uut__DOT__clk 
                        = vlSelfRef.tb_sync_cnt__DOT__clk;
                    vlSelfRef.tb_sync_cnt__DOT__uut__DOT__reset 
                        = vlSelfRef.tb_sync_cnt__DOT__reset;
                }
            }
        }
    }
    return (__VactExecute);
}

bool Vtb_sync_cnt___024root___eval_inact(Vtb_sync_cnt___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sync_cnt___024root___eval_inact\n"); );
    Vtb_sync_cnt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__Vnontrivs.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("/home/hachimi/Desktop/GitHub/HDL_practice/00_\347\267\250\350\255\257\345\267\245\345\205\267/demo_code/tb_sync_cnt.v", 3, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vtb_sync_cnt___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out);

bool Vtb_sync_cnt___024root___eval_nba(Vtb_sync_cnt___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sync_cnt___024root___eval_nba\n"); );
    Vtb_sync_cnt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtb_sync_cnt___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__0
                    vlSelfRef.tb_sync_cnt__DOT__uut__DOT__out 
                        = ((::IData)(vlSelfRef.tb_sync_cnt__DOT__uut__DOT__reset)
                            ? 0U : (0x000000ffU & ((::IData)(1U) 
                                                   + (::IData)(vlSelfRef.tb_sync_cnt__DOT__uut__DOT__out))));
                    vlSelfRef.tb_sync_cnt__DOT__out 
                        = vlSelfRef.tb_sync_cnt__DOT__uut__DOT__out;
                }
            }
            if ((((2ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _nba_comb__TOP__0
                    vlSelfRef.tb_sync_cnt__DOT__uut__DOT__reset 
                        = vlSelfRef.tb_sync_cnt__DOT__reset;
                }
            }
        }
        Vtb_sync_cnt___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vtb_sync_cnt___024root___eval_obs(Vtb_sync_cnt___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sync_cnt___024root___eval_obs\n"); );
    Vtb_sync_cnt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vtb_sync_cnt___024root___eval_react(Vtb_sync_cnt___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sync_cnt___024root___eval_react\n"); );
    Vtb_sync_cnt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vtb_sync_cnt___024root___eval_postponed(Vtb_sync_cnt___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sync_cnt___024root___eval_postponed\n"); );
    Vtb_sync_cnt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VlCoroutine Vtb_sync_cnt___024root___eval_initial__TOP__Vtiming__0(Vtb_sync_cnt___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sync_cnt___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vtb_sync_cnt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSymsp->_vm_contextp__->dumpfile("sim_out.vcd"s);
    VL_PRINTF_MT("-Info: /home/hachimi/Desktop/GitHub/HDL_practice/00_\347\267\250\350\255\257\345\267\245\345\205\267/demo_code/tb_sync_cnt.v:30: $dumpvar ignored, as Verilated without --trace\n");
    vlSelfRef.tb_sync_cnt__DOT__clk = 0U;
    vlSelfRef.tb_sync_cnt__DOT__reset = 1U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x0000000000000019ULL, 
                                                     nullptr, 
                                                     "/home/hachimi/Desktop/GitHub/HDL_practice/00_編譯工具/demo_code/tb_sync_cnt.v", 
                                                     37);
    vlSelfRef.tb_sync_cnt__DOT__reset = 0U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x00000000000001f4ULL, 
                                                     nullptr, 
                                                     "/home/hachimi/Desktop/GitHub/HDL_practice/00_編譯工具/demo_code/tb_sync_cnt.v", 
                                                     41);
    vlSelfRef.tb_sync_cnt__DOT__reset = 1U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x00000000000007d0ULL, 
                                                     nullptr, 
                                                     "/home/hachimi/Desktop/GitHub/HDL_practice/00_編譯工具/demo_code/tb_sync_cnt.v", 
                                                     45);
    vlSelfRef.tb_sync_cnt__DOT__reset = 0U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x00000000000000c8ULL, 
                                                     nullptr, 
                                                     "/home/hachimi/Desktop/GitHub/HDL_practice/00_編譯工具/demo_code/tb_sync_cnt.v", 
                                                     49);
    VL_WRITEF_NX("Simulation finished.\n",0);
    VL_FINISH_MT("/home/hachimi/Desktop/GitHub/HDL_practice/00_\347\267\250\350\255\257\345\267\245\345\205\267/demo_code/tb_sync_cnt.v", 51, "");
    co_return;
}

VlCoroutine Vtb_sync_cnt___024root___eval_initial__TOP__Vtiming__1(Vtb_sync_cnt___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sync_cnt___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vtb_sync_cnt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x000000000000000aULL, 
                                                         nullptr, 
                                                         "/home/hachimi/Desktop/GitHub/HDL_practice/00_編譯工具/demo_code/tb_sync_cnt.v", 
                                                         23);
        vlSelfRef.tb_sync_cnt__DOT__clk = (1U & (~ (::IData)(vlSelfRef.tb_sync_cnt__DOT__clk)));
    }
    co_return;
}

bool Vtb_sync_cnt___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sync_cnt___024root___trigger_anySet__ico\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((::IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

bool Vtb_sync_cnt___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sync_cnt___024root___trigger_anySet__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((::IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

void Vtb_sync_cnt___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sync_cnt___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((::IData)(1U) + n);
    } while ((0U >= n));
}

void Vtb_sync_cnt___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sync_cnt___024root___trigger_clear__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((::IData)(1U) + n);
    } while ((1U > n));
}

#ifdef VL_DEBUG
void Vtb_sync_cnt___024root___eval_debug_assertions(Vtb_sync_cnt___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sync_cnt___024root___eval_debug_assertions\n"); );
    Vtb_sync_cnt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
