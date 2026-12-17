// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb.h for the primary calling header

#include "Vtb__pch.h"
#include "Vtb__Syms.h"
#include "Vtb___024root.h"

VL_INLINE_OPT VlCoroutine Vtb___024root___eval_initial__TOP__Vtiming__0(Vtb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval_initial__TOP__Vtiming__0\n"); );
    // Init
    IData/*31:0*/ tb__DOT__i;
    tb__DOT__i = 0;
    CData/*7:0*/ __Vtask_tb__DOT__convert__0__v;
    __Vtask_tb__DOT__convert__0__v = 0;
    CData/*7:0*/ __Vtask_tb__DOT__convert__1__v;
    __Vtask_tb__DOT__convert__1__v = 0;
    // Body
    vlSelf->tb__DOT__vin_code = 0U;
    co_await vlSelf->__VtrigSched_h8aadc088__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb.clk)", 
                                                       "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 
                                                       29);
    ++(vlSymsp->__Vcoverage[45]);
    co_await vlSelf->__VtrigSched_h8aadc088__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb.clk)", 
                                                       "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 
                                                       29);
    ++(vlSymsp->__Vcoverage[45]);
    co_await vlSelf->__VtrigSched_h8aadc088__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb.clk)", 
                                                       "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 
                                                       29);
    ++(vlSymsp->__Vcoverage[45]);
    vlSelf->tb__DOT__rst_n = 1U;
    tb__DOT__i = 0U;
    while (VL_GTS_III(32, 0x100U, tb__DOT__i)) {
        __Vtask_tb__DOT__convert__0__v = (0xffU & tb__DOT__i);
        vlSelf->tb__DOT__vin_code = __Vtask_tb__DOT__convert__0__v;
        vlSelf->tb__DOT__lat = 0U;
        co_await vlSelf->__VtrigSched_h8aadc088__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb.clk)", 
                                                           "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 
                                                           17);
        vlSelf->tb__DOT__start = 1U;
        co_await vlSelf->__VtrigSched_h8aadc088__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb.clk)", 
                                                           "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 
                                                           17);
        vlSelf->tb__DOT__start = 0U;
        while (((~ (IData)(vlSelf->tb__DOT__done)) 
                & VL_GTS_III(32, 0x40U, vlSelf->tb__DOT__lat))) {
            co_await vlSelf->__VtrigSched_h8aadc088__0.trigger(0U, 
                                                               nullptr, 
                                                               "@(negedge tb.clk)", 
                                                               "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 
                                                               18);
            vlSelf->tb__DOT__lat = ((IData)(1U) + vlSelf->tb__DOT__lat);
            ++(vlSymsp->__Vcoverage[38]);
        }
        if (VL_LIKELY(vlSelf->tb__DOT__done)) {
            if (VL_UNLIKELY(((IData)(vlSelf->tb__DOT__result) 
                             != (IData)(__Vtask_tb__DOT__convert__0__v)))) {
                vlSelf->tb__DOT__errors = ((IData)(1U) 
                                           + vlSelf->tb__DOT__errors);
                VL_WRITEF("MISMATCH vin=%0# result=%0#\n",
                          8,__Vtask_tb__DOT__convert__0__v,
                          8,(IData)(vlSelf->tb__DOT__result));
                ++(vlSymsp->__Vcoverage[39]);
            } else {
                ++(vlSymsp->__Vcoverage[40]);
            }
        } else {
            vlSelf->tb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb__DOT__errors);
            VL_WRITEF("TIMEOUT vin=%0#\n",8,__Vtask_tb__DOT__convert__0__v);
            ++(vlSymsp->__Vcoverage[41]);
        }
        if (VL_GTS_III(32, ((IData)(1U) + vlSelf->tb__DOT__lat), vlSelf->tb__DOT__maxlat)) {
            vlSelf->tb__DOT__maxlat = ((IData)(1U) 
                                       + vlSelf->tb__DOT__lat);
            ++(vlSymsp->__Vcoverage[42]);
        } else {
            ++(vlSymsp->__Vcoverage[43]);
        }
        vlSelf->tb__DOT__tested = ((IData)(1U) + vlSelf->tb__DOT__tested);
        co_await vlSelf->__VtrigSched_h8aadc088__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb.clk)", 
                                                           "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 
                                                           23);
        ++(vlSymsp->__Vcoverage[44]);
        ++(vlSymsp->__Vcoverage[46]);
        tb__DOT__i = ((IData)(1U) + tb__DOT__i);
    }
    vlSelf->tb__DOT__vin_code = 0x4dU;
    co_await vlSelf->__VtrigSched_h8aadc088__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb.clk)", 
                                                       "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 
                                                       33);
    vlSelf->tb__DOT__start = 1U;
    co_await vlSelf->__VtrigSched_h8aadc088__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb.clk)", 
                                                       "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 
                                                       33);
    vlSelf->tb__DOT__start = 0U;
    co_await vlSelf->__VtrigSched_h8aadc088__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb.clk)", 
                                                       "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 
                                                       33);
    ++(vlSymsp->__Vcoverage[47]);
    co_await vlSelf->__VtrigSched_h8aadc088__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb.clk)", 
                                                       "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 
                                                       33);
    ++(vlSymsp->__Vcoverage[47]);
    co_await vlSelf->__VtrigSched_h8aadc088__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb.clk)", 
                                                       "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 
                                                       33);
    ++(vlSymsp->__Vcoverage[47]);
    co_await vlSelf->__VtrigSched_h8aadc088__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb.clk)", 
                                                       "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 
                                                       33);
    ++(vlSymsp->__Vcoverage[47]);
    vlSelf->tb__DOT__rst_n = 0U;
    co_await vlSelf->__VtrigSched_h8aadc088__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb.clk)", 
                                                       "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 
                                                       34);
    vlSelf->tb__DOT__rst_n = 1U;
    co_await vlSelf->__VtrigSched_h8aadc088__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb.clk)", 
                                                       "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 
                                                       34);
    if (VL_UNLIKELY(vlSelf->tb__DOT__busy)) {
        vlSelf->tb__DOT__errors = ((IData)(1U) + vlSelf->tb__DOT__errors);
        VL_WRITEF("busy not cleared by reset\n");
        ++(vlSymsp->__Vcoverage[48]);
    } else {
        ++(vlSymsp->__Vcoverage[49]);
    }
    __Vtask_tb__DOT__convert__1__v = 0xc8U;
    vlSelf->tb__DOT__vin_code = __Vtask_tb__DOT__convert__1__v;
    vlSelf->tb__DOT__lat = 0U;
    co_await vlSelf->__VtrigSched_h8aadc088__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb.clk)", 
                                                       "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 
                                                       17);
    vlSelf->tb__DOT__start = 1U;
    co_await vlSelf->__VtrigSched_h8aadc088__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb.clk)", 
                                                       "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 
                                                       17);
    vlSelf->tb__DOT__start = 0U;
    while (((~ (IData)(vlSelf->tb__DOT__done)) & VL_GTS_III(32, 0x40U, vlSelf->tb__DOT__lat))) {
        co_await vlSelf->__VtrigSched_h8aadc088__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb.clk)", 
                                                           "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 
                                                           18);
        vlSelf->tb__DOT__lat = ((IData)(1U) + vlSelf->tb__DOT__lat);
        ++(vlSymsp->__Vcoverage[38]);
    }
    if (VL_LIKELY(vlSelf->tb__DOT__done)) {
        if (VL_UNLIKELY(((IData)(vlSelf->tb__DOT__result) 
                         != (IData)(__Vtask_tb__DOT__convert__1__v)))) {
            vlSelf->tb__DOT__errors = ((IData)(1U) 
                                       + vlSelf->tb__DOT__errors);
            VL_WRITEF("MISMATCH vin=%0# result=%0#\n",
                      8,__Vtask_tb__DOT__convert__1__v,
                      8,(IData)(vlSelf->tb__DOT__result));
            ++(vlSymsp->__Vcoverage[39]);
        } else {
            ++(vlSymsp->__Vcoverage[40]);
        }
    } else {
        vlSelf->tb__DOT__errors = ((IData)(1U) + vlSelf->tb__DOT__errors);
        VL_WRITEF("TIMEOUT vin=%0#\n",8,__Vtask_tb__DOT__convert__1__v);
        ++(vlSymsp->__Vcoverage[41]);
    }
    if (VL_GTS_III(32, ((IData)(1U) + vlSelf->tb__DOT__lat), vlSelf->tb__DOT__maxlat)) {
        vlSelf->tb__DOT__maxlat = ((IData)(1U) + vlSelf->tb__DOT__lat);
        ++(vlSymsp->__Vcoverage[42]);
    } else {
        ++(vlSymsp->__Vcoverage[43]);
    }
    vlSelf->tb__DOT__tested = ((IData)(1U) + vlSelf->tb__DOT__tested);
    co_await vlSelf->__VtrigSched_h8aadc088__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb.clk)", 
                                                       "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 
                                                       23);
    ++(vlSymsp->__Vcoverage[44]);
    VL_WRITEF("RESULT codes_tested = %0d\nRESULT mismatches = %0d\nRESULT latency_cycles = %0d\n",
              32,vlSelf->tb__DOT__tested,32,vlSelf->tb__DOT__errors,
              32,vlSelf->tb__DOT__maxlat);
    VL_FINISH_MT("/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 40, "");
    ++(vlSymsp->__Vcoverage[50]);
}

VL_INLINE_OPT VlCoroutine Vtb___024root___eval_initial__TOP__Vtiming__1(Vtb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval_initial__TOP__Vtiming__1\n"); );
    // Body
    while (1U) {
        co_await vlSelf->__VdlySched.delay(0x1388ULL, 
                                           nullptr, 
                                           "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 
                                           12);
        vlSelf->tb__DOT__clk = (1U & (~ (IData)(vlSelf->tb__DOT__clk)));
        ++(vlSymsp->__Vcoverage[37]);
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb___024root___dump_triggers__act(Vtb___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb___024root___eval_triggers__act(Vtb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.set(0U, (((IData)(vlSelf->tb__DOT__clk) 
                                      & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb__DOT__clk__0))) 
                                     | ((~ (IData)(vlSelf->tb__DOT__rst_n)) 
                                        & (IData)(vlSelf->__Vtrigprevexpr___TOP__tb__DOT__rst_n__0))));
    vlSelf->__VactTriggered.set(1U, ((~ (IData)(vlSelf->tb__DOT__clk)) 
                                     & (IData)(vlSelf->__Vtrigprevexpr___TOP__tb__DOT__clk__0)));
    vlSelf->__VactTriggered.set(2U, vlSelf->__VdlySched.awaitingCurrentTime());
    vlSelf->__Vtrigprevexpr___TOP__tb__DOT__clk__0 
        = vlSelf->tb__DOT__clk;
    vlSelf->__Vtrigprevexpr___TOP__tb__DOT__rst_n__0 
        = vlSelf->tb__DOT__rst_n;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb___024root___dump_triggers__act(vlSelf);
    }
#endif
}

VL_INLINE_OPT void Vtb___024root___act_sequent__TOP__0(Vtb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___act_sequent__TOP__0\n"); );
    // Body
    if (((IData)(vlSelf->tb__DOT__clk) ^ (IData)(vlSelf->tb__DOT____Vtogcov__clk))) {
        ++(vlSymsp->__Vcoverage[0]);
        vlSelf->tb__DOT____Vtogcov__clk = vlSelf->tb__DOT__clk;
    }
}

VL_INLINE_OPT void Vtb___024root___act_sequent__TOP__1(Vtb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___act_sequent__TOP__1\n"); );
    // Init
    CData/*0:0*/ tb__DOT__cmp;
    tb__DOT__cmp = 0;
    // Body
    if (((IData)(vlSelf->tb__DOT__rst_n) ^ (IData)(vlSelf->tb__DOT____Vtogcov__rst_n))) {
        ++(vlSymsp->__Vcoverage[2]);
        vlSelf->tb__DOT____Vtogcov__rst_n = vlSelf->tb__DOT__rst_n;
    }
    if (((IData)(vlSelf->tb__DOT__start) ^ (IData)(vlSelf->tb__DOT____Vtogcov__start))) {
        ++(vlSymsp->__Vcoverage[4]);
        vlSelf->tb__DOT____Vtogcov__start = vlSelf->tb__DOT__start;
    }
    if ((1U & ((IData)(vlSelf->tb__DOT__vin_code) ^ (IData)(vlSelf->tb__DOT____Vtogcov__vin_code)))) {
        ++(vlSymsp->__Vcoverage[6]);
        vlSelf->tb__DOT____Vtogcov__vin_code = ((0xfeU 
                                                 & (IData)(vlSelf->tb__DOT____Vtogcov__vin_code)) 
                                                | (1U 
                                                   & (IData)(vlSelf->tb__DOT__vin_code)));
    }
    if ((2U & ((IData)(vlSelf->tb__DOT__vin_code) ^ (IData)(vlSelf->tb__DOT____Vtogcov__vin_code)))) {
        ++(vlSymsp->__Vcoverage[7]);
        vlSelf->tb__DOT____Vtogcov__vin_code = ((0xfdU 
                                                 & (IData)(vlSelf->tb__DOT____Vtogcov__vin_code)) 
                                                | (2U 
                                                   & (IData)(vlSelf->tb__DOT__vin_code)));
    }
    if ((4U & ((IData)(vlSelf->tb__DOT__vin_code) ^ (IData)(vlSelf->tb__DOT____Vtogcov__vin_code)))) {
        ++(vlSymsp->__Vcoverage[8]);
        vlSelf->tb__DOT____Vtogcov__vin_code = ((0xfbU 
                                                 & (IData)(vlSelf->tb__DOT____Vtogcov__vin_code)) 
                                                | (4U 
                                                   & (IData)(vlSelf->tb__DOT__vin_code)));
    }
    if ((8U & ((IData)(vlSelf->tb__DOT__vin_code) ^ (IData)(vlSelf->tb__DOT____Vtogcov__vin_code)))) {
        ++(vlSymsp->__Vcoverage[9]);
        vlSelf->tb__DOT____Vtogcov__vin_code = ((0xf7U 
                                                 & (IData)(vlSelf->tb__DOT____Vtogcov__vin_code)) 
                                                | (8U 
                                                   & (IData)(vlSelf->tb__DOT__vin_code)));
    }
    if ((0x10U & ((IData)(vlSelf->tb__DOT__vin_code) 
                  ^ (IData)(vlSelf->tb__DOT____Vtogcov__vin_code)))) {
        ++(vlSymsp->__Vcoverage[10]);
        vlSelf->tb__DOT____Vtogcov__vin_code = ((0xefU 
                                                 & (IData)(vlSelf->tb__DOT____Vtogcov__vin_code)) 
                                                | (0x10U 
                                                   & (IData)(vlSelf->tb__DOT__vin_code)));
    }
    if ((0x20U & ((IData)(vlSelf->tb__DOT__vin_code) 
                  ^ (IData)(vlSelf->tb__DOT____Vtogcov__vin_code)))) {
        ++(vlSymsp->__Vcoverage[11]);
        vlSelf->tb__DOT____Vtogcov__vin_code = ((0xdfU 
                                                 & (IData)(vlSelf->tb__DOT____Vtogcov__vin_code)) 
                                                | (0x20U 
                                                   & (IData)(vlSelf->tb__DOT__vin_code)));
    }
    if ((0x40U & ((IData)(vlSelf->tb__DOT__vin_code) 
                  ^ (IData)(vlSelf->tb__DOT____Vtogcov__vin_code)))) {
        ++(vlSymsp->__Vcoverage[12]);
        vlSelf->tb__DOT____Vtogcov__vin_code = ((0xbfU 
                                                 & (IData)(vlSelf->tb__DOT____Vtogcov__vin_code)) 
                                                | (0x40U 
                                                   & (IData)(vlSelf->tb__DOT__vin_code)));
    }
    if ((0x80U & ((IData)(vlSelf->tb__DOT__vin_code) 
                  ^ (IData)(vlSelf->tb__DOT____Vtogcov__vin_code)))) {
        ++(vlSymsp->__Vcoverage[13]);
        vlSelf->tb__DOT____Vtogcov__vin_code = ((0x7fU 
                                                 & (IData)(vlSelf->tb__DOT____Vtogcov__vin_code)) 
                                                | (0x80U 
                                                   & (IData)(vlSelf->tb__DOT__vin_code)));
    }
    tb__DOT__cmp = ((IData)(vlSelf->tb__DOT__vin_code) 
                    >= (IData)(vlSelf->tb__DOT__dac));
    if (((IData)(tb__DOT__cmp) ^ (IData)(vlSelf->tb__DOT____Vtogcov__cmp))) {
        ++(vlSymsp->__Vcoverage[32]);
        vlSelf->tb__DOT____Vtogcov__cmp = tb__DOT__cmp;
    }
    vlSelf->tb__DOT__dut__DOT__nd = ((IData)(tb__DOT__cmp)
                                      ? (IData)(vlSelf->tb__DOT__dac)
                                      : ((~ ((IData)(1U) 
                                             << (IData)(vlSelf->tb__DOT__dut__DOT__bitn))) 
                                         & (IData)(vlSelf->tb__DOT__dac)));
    if ((1U & ((IData)(vlSelf->tb__DOT__dut__DOT__nd) 
               ^ (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__nd)))) {
        ++(vlSymsp->__Vcoverage[64]);
        vlSelf->tb__DOT__dut__DOT____Vtogcov__nd = 
            ((0xfeU & (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__nd)) 
             | (1U & (IData)(vlSelf->tb__DOT__dut__DOT__nd)));
    }
    if ((2U & ((IData)(vlSelf->tb__DOT__dut__DOT__nd) 
               ^ (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__nd)))) {
        ++(vlSymsp->__Vcoverage[65]);
        vlSelf->tb__DOT__dut__DOT____Vtogcov__nd = 
            ((0xfdU & (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__nd)) 
             | (2U & (IData)(vlSelf->tb__DOT__dut__DOT__nd)));
    }
    if ((4U & ((IData)(vlSelf->tb__DOT__dut__DOT__nd) 
               ^ (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__nd)))) {
        ++(vlSymsp->__Vcoverage[66]);
        vlSelf->tb__DOT__dut__DOT____Vtogcov__nd = 
            ((0xfbU & (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__nd)) 
             | (4U & (IData)(vlSelf->tb__DOT__dut__DOT__nd)));
    }
    if ((8U & ((IData)(vlSelf->tb__DOT__dut__DOT__nd) 
               ^ (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__nd)))) {
        ++(vlSymsp->__Vcoverage[67]);
        vlSelf->tb__DOT__dut__DOT____Vtogcov__nd = 
            ((0xf7U & (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__nd)) 
             | (8U & (IData)(vlSelf->tb__DOT__dut__DOT__nd)));
    }
    if ((0x10U & ((IData)(vlSelf->tb__DOT__dut__DOT__nd) 
                  ^ (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__nd)))) {
        ++(vlSymsp->__Vcoverage[68]);
        vlSelf->tb__DOT__dut__DOT____Vtogcov__nd = 
            ((0xefU & (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__nd)) 
             | (0x10U & (IData)(vlSelf->tb__DOT__dut__DOT__nd)));
    }
    if ((0x20U & ((IData)(vlSelf->tb__DOT__dut__DOT__nd) 
                  ^ (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__nd)))) {
        ++(vlSymsp->__Vcoverage[69]);
        vlSelf->tb__DOT__dut__DOT____Vtogcov__nd = 
            ((0xdfU & (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__nd)) 
             | (0x20U & (IData)(vlSelf->tb__DOT__dut__DOT__nd)));
    }
    if ((0x40U & ((IData)(vlSelf->tb__DOT__dut__DOT__nd) 
                  ^ (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__nd)))) {
        ++(vlSymsp->__Vcoverage[70]);
        vlSelf->tb__DOT__dut__DOT____Vtogcov__nd = 
            ((0xbfU & (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__nd)) 
             | (0x40U & (IData)(vlSelf->tb__DOT__dut__DOT__nd)));
    }
    if ((0x80U & ((IData)(vlSelf->tb__DOT__dut__DOT__nd) 
                  ^ (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__nd)))) {
        ++(vlSymsp->__Vcoverage[71]);
        vlSelf->tb__DOT__dut__DOT____Vtogcov__nd = 
            ((0x7fU & (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__nd)) 
             | (0x80U & (IData)(vlSelf->tb__DOT__dut__DOT__nd)));
    }
}

VL_INLINE_OPT void Vtb___024root___nba_sequent__TOP__0(Vtb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___nba_sequent__TOP__0\n"); );
    // Init
    CData/*2:0*/ __Vdly__tb__DOT__dut__DOT__bitn;
    __Vdly__tb__DOT__dut__DOT__bitn = 0;
    CData/*1:0*/ __Vdly__tb__DOT__dut__DOT__st;
    __Vdly__tb__DOT__dut__DOT__st = 0;
    // Body
    ++(vlSymsp->__Vcoverage[82]);
    if ((1U & (~ (IData)(vlSelf->tb__DOT__rst_n)))) {
        ++(vlSymsp->__Vcoverage[80]);
    }
    __Vdly__tb__DOT__dut__DOT__st = vlSelf->tb__DOT__dut__DOT__st;
    __Vdly__tb__DOT__dut__DOT__bitn = vlSelf->tb__DOT__dut__DOT__bitn;
    if (vlSelf->tb__DOT__rst_n) {
        ++(vlSymsp->__Vcoverage[81]);
        if ((0U != (IData)(vlSelf->tb__DOT__dut__DOT__st))) {
            if ((1U != (IData)(vlSelf->tb__DOT__dut__DOT__st))) {
                if ((2U != (IData)(vlSelf->tb__DOT__dut__DOT__st))) {
                    ++(vlSymsp->__Vcoverage[79]);
                }
                if ((2U == (IData)(vlSelf->tb__DOT__dut__DOT__st))) {
                    ++(vlSymsp->__Vcoverage[78]);
                    if ((0U != (IData)(vlSelf->tb__DOT__dut__DOT__bitn))) {
                        ++(vlSymsp->__Vcoverage[77]);
                    }
                    if ((0U == (IData)(vlSelf->tb__DOT__dut__DOT__bitn))) {
                        ++(vlSymsp->__Vcoverage[76]);
                    }
                }
            }
            if ((1U == (IData)(vlSelf->tb__DOT__dut__DOT__st))) {
                ++(vlSymsp->__Vcoverage[75]);
            }
        }
        vlSelf->tb__DOT__done = 0U;
        if ((0U == (IData)(vlSelf->tb__DOT__dut__DOT__st))) {
            ++(vlSymsp->__Vcoverage[74]);
            if ((1U & (~ (IData)(vlSelf->tb__DOT__start)))) {
                ++(vlSymsp->__Vcoverage[73]);
            }
            if (vlSelf->tb__DOT__start) {
                ++(vlSymsp->__Vcoverage[72]);
                vlSelf->tb__DOT__dac = 0x80U;
                __Vdly__tb__DOT__dut__DOT__bitn = 7U;
                vlSelf->tb__DOT__busy = 1U;
                __Vdly__tb__DOT__dut__DOT__st = 1U;
            }
        } else if ((1U == (IData)(vlSelf->tb__DOT__dut__DOT__st))) {
            __Vdly__tb__DOT__dut__DOT__st = 2U;
        } else if ((2U == (IData)(vlSelf->tb__DOT__dut__DOT__st))) {
            if ((0U == (IData)(vlSelf->tb__DOT__dut__DOT__bitn))) {
                vlSelf->tb__DOT__result = vlSelf->tb__DOT__dut__DOT__nd;
                vlSelf->tb__DOT__dac = vlSelf->tb__DOT__dut__DOT__nd;
                vlSelf->tb__DOT__busy = 0U;
                vlSelf->tb__DOT__done = 1U;
                __Vdly__tb__DOT__dut__DOT__st = 0U;
            } else {
                vlSelf->tb__DOT__dac = (0xffU & ((IData)(vlSelf->tb__DOT__dut__DOT__nd) 
                                                 | ((IData)(1U) 
                                                    << 
                                                    (7U 
                                                     & ((IData)(vlSelf->tb__DOT__dut__DOT__bitn) 
                                                        - (IData)(1U))))));
                __Vdly__tb__DOT__dut__DOT__st = 1U;
                __Vdly__tb__DOT__dut__DOT__bitn = (7U 
                                                   & ((IData)(vlSelf->tb__DOT__dut__DOT__bitn) 
                                                      - (IData)(1U)));
            }
        } else {
            __Vdly__tb__DOT__dut__DOT__st = 0U;
        }
    } else {
        __Vdly__tb__DOT__dut__DOT__st = 0U;
        __Vdly__tb__DOT__dut__DOT__bitn = 7U;
        vlSelf->tb__DOT__dac = 0U;
        vlSelf->tb__DOT__result = 0U;
        vlSelf->tb__DOT__busy = 0U;
        vlSelf->tb__DOT__done = 0U;
    }
    vlSelf->tb__DOT__dut__DOT__st = __Vdly__tb__DOT__dut__DOT__st;
    vlSelf->tb__DOT__dut__DOT__bitn = __Vdly__tb__DOT__dut__DOT__bitn;
    if (((IData)(vlSelf->tb__DOT__done) ^ (IData)(vlSelf->tb__DOT____Vtogcov__done))) {
        ++(vlSymsp->__Vcoverage[31]);
        vlSelf->tb__DOT____Vtogcov__done = vlSelf->tb__DOT__done;
    }
    if (((IData)(vlSelf->tb__DOT__busy) ^ (IData)(vlSelf->tb__DOT____Vtogcov__busy))) {
        ++(vlSymsp->__Vcoverage[30]);
        vlSelf->tb__DOT____Vtogcov__busy = vlSelf->tb__DOT__busy;
    }
    if ((1U & ((IData)(vlSelf->tb__DOT__dut__DOT__st) 
               ^ (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__st)))) {
        ++(vlSymsp->__Vcoverage[51]);
        vlSelf->tb__DOT__dut__DOT____Vtogcov__st = 
            ((2U & (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__st)) 
             | (1U & (IData)(vlSelf->tb__DOT__dut__DOT__st)));
    }
    if ((2U & ((IData)(vlSelf->tb__DOT__dut__DOT__st) 
               ^ (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__st)))) {
        ++(vlSymsp->__Vcoverage[52]);
        vlSelf->tb__DOT__dut__DOT____Vtogcov__st = 
            ((1U & (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__st)) 
             | (2U & (IData)(vlSelf->tb__DOT__dut__DOT__st)));
    }
    if ((1U & ((IData)(vlSelf->tb__DOT__result) ^ (IData)(vlSelf->tb__DOT____Vtogcov__result)))) {
        ++(vlSymsp->__Vcoverage[22]);
        vlSelf->tb__DOT____Vtogcov__result = ((0xfeU 
                                               & (IData)(vlSelf->tb__DOT____Vtogcov__result)) 
                                              | (1U 
                                                 & (IData)(vlSelf->tb__DOT__result)));
    }
    if ((2U & ((IData)(vlSelf->tb__DOT__result) ^ (IData)(vlSelf->tb__DOT____Vtogcov__result)))) {
        ++(vlSymsp->__Vcoverage[23]);
        vlSelf->tb__DOT____Vtogcov__result = ((0xfdU 
                                               & (IData)(vlSelf->tb__DOT____Vtogcov__result)) 
                                              | (2U 
                                                 & (IData)(vlSelf->tb__DOT__result)));
    }
    if ((4U & ((IData)(vlSelf->tb__DOT__result) ^ (IData)(vlSelf->tb__DOT____Vtogcov__result)))) {
        ++(vlSymsp->__Vcoverage[24]);
        vlSelf->tb__DOT____Vtogcov__result = ((0xfbU 
                                               & (IData)(vlSelf->tb__DOT____Vtogcov__result)) 
                                              | (4U 
                                                 & (IData)(vlSelf->tb__DOT__result)));
    }
    if ((8U & ((IData)(vlSelf->tb__DOT__result) ^ (IData)(vlSelf->tb__DOT____Vtogcov__result)))) {
        ++(vlSymsp->__Vcoverage[25]);
        vlSelf->tb__DOT____Vtogcov__result = ((0xf7U 
                                               & (IData)(vlSelf->tb__DOT____Vtogcov__result)) 
                                              | (8U 
                                                 & (IData)(vlSelf->tb__DOT__result)));
    }
    if ((0x10U & ((IData)(vlSelf->tb__DOT__result) 
                  ^ (IData)(vlSelf->tb__DOT____Vtogcov__result)))) {
        ++(vlSymsp->__Vcoverage[26]);
        vlSelf->tb__DOT____Vtogcov__result = ((0xefU 
                                               & (IData)(vlSelf->tb__DOT____Vtogcov__result)) 
                                              | (0x10U 
                                                 & (IData)(vlSelf->tb__DOT__result)));
    }
    if ((0x20U & ((IData)(vlSelf->tb__DOT__result) 
                  ^ (IData)(vlSelf->tb__DOT____Vtogcov__result)))) {
        ++(vlSymsp->__Vcoverage[27]);
        vlSelf->tb__DOT____Vtogcov__result = ((0xdfU 
                                               & (IData)(vlSelf->tb__DOT____Vtogcov__result)) 
                                              | (0x20U 
                                                 & (IData)(vlSelf->tb__DOT__result)));
    }
    if ((0x40U & ((IData)(vlSelf->tb__DOT__result) 
                  ^ (IData)(vlSelf->tb__DOT____Vtogcov__result)))) {
        ++(vlSymsp->__Vcoverage[28]);
        vlSelf->tb__DOT____Vtogcov__result = ((0xbfU 
                                               & (IData)(vlSelf->tb__DOT____Vtogcov__result)) 
                                              | (0x40U 
                                                 & (IData)(vlSelf->tb__DOT__result)));
    }
    if ((0x80U & ((IData)(vlSelf->tb__DOT__result) 
                  ^ (IData)(vlSelf->tb__DOT____Vtogcov__result)))) {
        ++(vlSymsp->__Vcoverage[29]);
        vlSelf->tb__DOT____Vtogcov__result = ((0x7fU 
                                               & (IData)(vlSelf->tb__DOT____Vtogcov__result)) 
                                              | (0x80U 
                                                 & (IData)(vlSelf->tb__DOT__result)));
    }
    if ((1U & ((IData)(vlSelf->tb__DOT__dut__DOT__bitn) 
               ^ (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__bitn)))) {
        ++(vlSymsp->__Vcoverage[53]);
        vlSelf->tb__DOT__dut__DOT____Vtogcov__bitn 
            = ((6U & (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__bitn)) 
               | (1U & (IData)(vlSelf->tb__DOT__dut__DOT__bitn)));
    }
    if ((2U & ((IData)(vlSelf->tb__DOT__dut__DOT__bitn) 
               ^ (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__bitn)))) {
        ++(vlSymsp->__Vcoverage[54]);
        vlSelf->tb__DOT__dut__DOT____Vtogcov__bitn 
            = ((5U & (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__bitn)) 
               | (2U & (IData)(vlSelf->tb__DOT__dut__DOT__bitn)));
    }
    if ((4U & ((IData)(vlSelf->tb__DOT__dut__DOT__bitn) 
               ^ (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__bitn)))) {
        ++(vlSymsp->__Vcoverage[55]);
        vlSelf->tb__DOT__dut__DOT____Vtogcov__bitn 
            = ((3U & (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__bitn)) 
               | (4U & (IData)(vlSelf->tb__DOT__dut__DOT__bitn)));
    }
    if ((1U & ((0xffU & ((IData)(1U) << (IData)(vlSelf->tb__DOT__dut__DOT__bitn))) 
               ^ (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__mask)))) {
        ++(vlSymsp->__Vcoverage[56]);
        vlSelf->tb__DOT__dut__DOT____Vtogcov__mask 
            = ((0xfeU & (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__mask)) 
               | (1U & ((IData)(1U) << (IData)(vlSelf->tb__DOT__dut__DOT__bitn))));
    }
    if ((1U & ((0x7fU & (((IData)(1U) << (IData)(vlSelf->tb__DOT__dut__DOT__bitn)) 
                         >> 1U)) ^ ((IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__mask) 
                                    >> 1U)))) {
        ++(vlSymsp->__Vcoverage[57]);
        vlSelf->tb__DOT__dut__DOT____Vtogcov__mask 
            = ((0xfdU & (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__mask)) 
               | (2U & ((IData)(1U) << (IData)(vlSelf->tb__DOT__dut__DOT__bitn))));
    }
    if ((1U & ((0x3fU & (((IData)(1U) << (IData)(vlSelf->tb__DOT__dut__DOT__bitn)) 
                         >> 2U)) ^ ((IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__mask) 
                                    >> 2U)))) {
        ++(vlSymsp->__Vcoverage[58]);
        vlSelf->tb__DOT__dut__DOT____Vtogcov__mask 
            = ((0xfbU & (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__mask)) 
               | (4U & ((IData)(1U) << (IData)(vlSelf->tb__DOT__dut__DOT__bitn))));
    }
    if ((1U & ((0x1fU & (((IData)(1U) << (IData)(vlSelf->tb__DOT__dut__DOT__bitn)) 
                         >> 3U)) ^ ((IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__mask) 
                                    >> 3U)))) {
        ++(vlSymsp->__Vcoverage[59]);
        vlSelf->tb__DOT__dut__DOT____Vtogcov__mask 
            = ((0xf7U & (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__mask)) 
               | (8U & ((IData)(1U) << (IData)(vlSelf->tb__DOT__dut__DOT__bitn))));
    }
    if ((1U & ((0xfU & (((IData)(1U) << (IData)(vlSelf->tb__DOT__dut__DOT__bitn)) 
                        >> 4U)) ^ ((IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__mask) 
                                   >> 4U)))) {
        ++(vlSymsp->__Vcoverage[60]);
        vlSelf->tb__DOT__dut__DOT____Vtogcov__mask 
            = ((0xefU & (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__mask)) 
               | (0x10U & ((IData)(1U) << (IData)(vlSelf->tb__DOT__dut__DOT__bitn))));
    }
    if ((1U & ((7U & (((IData)(1U) << (IData)(vlSelf->tb__DOT__dut__DOT__bitn)) 
                      >> 5U)) ^ ((IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__mask) 
                                 >> 5U)))) {
        ++(vlSymsp->__Vcoverage[61]);
        vlSelf->tb__DOT__dut__DOT____Vtogcov__mask 
            = ((0xdfU & (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__mask)) 
               | (0x20U & ((IData)(1U) << (IData)(vlSelf->tb__DOT__dut__DOT__bitn))));
    }
    if ((1U & ((3U & (((IData)(1U) << (IData)(vlSelf->tb__DOT__dut__DOT__bitn)) 
                      >> 6U)) ^ ((IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__mask) 
                                 >> 6U)))) {
        ++(vlSymsp->__Vcoverage[62]);
        vlSelf->tb__DOT__dut__DOT____Vtogcov__mask 
            = ((0xbfU & (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__mask)) 
               | (0x40U & ((IData)(1U) << (IData)(vlSelf->tb__DOT__dut__DOT__bitn))));
    }
    if ((1U & ((1U & (((IData)(1U) << (IData)(vlSelf->tb__DOT__dut__DOT__bitn)) 
                      >> 7U)) ^ ((IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__mask) 
                                 >> 7U)))) {
        ++(vlSymsp->__Vcoverage[63]);
        vlSelf->tb__DOT__dut__DOT____Vtogcov__mask 
            = ((0x7fU & (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__mask)) 
               | (0x80U & ((IData)(1U) << (IData)(vlSelf->tb__DOT__dut__DOT__bitn))));
    }
    if ((1U & ((IData)(vlSelf->tb__DOT__dac) ^ (IData)(vlSelf->tb__DOT____Vtogcov__dac)))) {
        ++(vlSymsp->__Vcoverage[14]);
        vlSelf->tb__DOT____Vtogcov__dac = ((0xfeU & (IData)(vlSelf->tb__DOT____Vtogcov__dac)) 
                                           | (1U & (IData)(vlSelf->tb__DOT__dac)));
    }
    if ((2U & ((IData)(vlSelf->tb__DOT__dac) ^ (IData)(vlSelf->tb__DOT____Vtogcov__dac)))) {
        ++(vlSymsp->__Vcoverage[15]);
        vlSelf->tb__DOT____Vtogcov__dac = ((0xfdU & (IData)(vlSelf->tb__DOT____Vtogcov__dac)) 
                                           | (2U & (IData)(vlSelf->tb__DOT__dac)));
    }
    if ((4U & ((IData)(vlSelf->tb__DOT__dac) ^ (IData)(vlSelf->tb__DOT____Vtogcov__dac)))) {
        ++(vlSymsp->__Vcoverage[16]);
        vlSelf->tb__DOT____Vtogcov__dac = ((0xfbU & (IData)(vlSelf->tb__DOT____Vtogcov__dac)) 
                                           | (4U & (IData)(vlSelf->tb__DOT__dac)));
    }
    if ((8U & ((IData)(vlSelf->tb__DOT__dac) ^ (IData)(vlSelf->tb__DOT____Vtogcov__dac)))) {
        ++(vlSymsp->__Vcoverage[17]);
        vlSelf->tb__DOT____Vtogcov__dac = ((0xf7U & (IData)(vlSelf->tb__DOT____Vtogcov__dac)) 
                                           | (8U & (IData)(vlSelf->tb__DOT__dac)));
    }
    if ((0x10U & ((IData)(vlSelf->tb__DOT__dac) ^ (IData)(vlSelf->tb__DOT____Vtogcov__dac)))) {
        ++(vlSymsp->__Vcoverage[18]);
        vlSelf->tb__DOT____Vtogcov__dac = ((0xefU & (IData)(vlSelf->tb__DOT____Vtogcov__dac)) 
                                           | (0x10U 
                                              & (IData)(vlSelf->tb__DOT__dac)));
    }
    if ((0x20U & ((IData)(vlSelf->tb__DOT__dac) ^ (IData)(vlSelf->tb__DOT____Vtogcov__dac)))) {
        ++(vlSymsp->__Vcoverage[19]);
        vlSelf->tb__DOT____Vtogcov__dac = ((0xdfU & (IData)(vlSelf->tb__DOT____Vtogcov__dac)) 
                                           | (0x20U 
                                              & (IData)(vlSelf->tb__DOT__dac)));
    }
    if ((0x40U & ((IData)(vlSelf->tb__DOT__dac) ^ (IData)(vlSelf->tb__DOT____Vtogcov__dac)))) {
        ++(vlSymsp->__Vcoverage[20]);
        vlSelf->tb__DOT____Vtogcov__dac = ((0xbfU & (IData)(vlSelf->tb__DOT____Vtogcov__dac)) 
                                           | (0x40U 
                                              & (IData)(vlSelf->tb__DOT__dac)));
    }
    if ((0x80U & ((IData)(vlSelf->tb__DOT__dac) ^ (IData)(vlSelf->tb__DOT____Vtogcov__dac)))) {
        ++(vlSymsp->__Vcoverage[21]);
        vlSelf->tb__DOT____Vtogcov__dac = ((0x7fU & (IData)(vlSelf->tb__DOT____Vtogcov__dac)) 
                                           | (0x80U 
                                              & (IData)(vlSelf->tb__DOT__dac)));
    }
}

VL_INLINE_OPT void Vtb___024root___nba_sequent__TOP__2(Vtb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___nba_sequent__TOP__2\n"); );
    // Body
    if (((IData)(vlSelf->tb__DOT__rst_n) ^ (IData)(vlSelf->tb__DOT____Vtogcov__rst_n))) {
        ++(vlSymsp->__Vcoverage[2]);
        vlSelf->tb__DOT____Vtogcov__rst_n = vlSelf->tb__DOT__rst_n;
    }
    if (((IData)(vlSelf->tb__DOT__start) ^ (IData)(vlSelf->tb__DOT____Vtogcov__start))) {
        ++(vlSymsp->__Vcoverage[4]);
        vlSelf->tb__DOT____Vtogcov__start = vlSelf->tb__DOT__start;
    }
    if ((1U & ((IData)(vlSelf->tb__DOT__vin_code) ^ (IData)(vlSelf->tb__DOT____Vtogcov__vin_code)))) {
        ++(vlSymsp->__Vcoverage[6]);
        vlSelf->tb__DOT____Vtogcov__vin_code = ((0xfeU 
                                                 & (IData)(vlSelf->tb__DOT____Vtogcov__vin_code)) 
                                                | (1U 
                                                   & (IData)(vlSelf->tb__DOT__vin_code)));
    }
    if ((2U & ((IData)(vlSelf->tb__DOT__vin_code) ^ (IData)(vlSelf->tb__DOT____Vtogcov__vin_code)))) {
        ++(vlSymsp->__Vcoverage[7]);
        vlSelf->tb__DOT____Vtogcov__vin_code = ((0xfdU 
                                                 & (IData)(vlSelf->tb__DOT____Vtogcov__vin_code)) 
                                                | (2U 
                                                   & (IData)(vlSelf->tb__DOT__vin_code)));
    }
    if ((4U & ((IData)(vlSelf->tb__DOT__vin_code) ^ (IData)(vlSelf->tb__DOT____Vtogcov__vin_code)))) {
        ++(vlSymsp->__Vcoverage[8]);
        vlSelf->tb__DOT____Vtogcov__vin_code = ((0xfbU 
                                                 & (IData)(vlSelf->tb__DOT____Vtogcov__vin_code)) 
                                                | (4U 
                                                   & (IData)(vlSelf->tb__DOT__vin_code)));
    }
    if ((8U & ((IData)(vlSelf->tb__DOT__vin_code) ^ (IData)(vlSelf->tb__DOT____Vtogcov__vin_code)))) {
        ++(vlSymsp->__Vcoverage[9]);
        vlSelf->tb__DOT____Vtogcov__vin_code = ((0xf7U 
                                                 & (IData)(vlSelf->tb__DOT____Vtogcov__vin_code)) 
                                                | (8U 
                                                   & (IData)(vlSelf->tb__DOT__vin_code)));
    }
    if ((0x10U & ((IData)(vlSelf->tb__DOT__vin_code) 
                  ^ (IData)(vlSelf->tb__DOT____Vtogcov__vin_code)))) {
        ++(vlSymsp->__Vcoverage[10]);
        vlSelf->tb__DOT____Vtogcov__vin_code = ((0xefU 
                                                 & (IData)(vlSelf->tb__DOT____Vtogcov__vin_code)) 
                                                | (0x10U 
                                                   & (IData)(vlSelf->tb__DOT__vin_code)));
    }
    if ((0x20U & ((IData)(vlSelf->tb__DOT__vin_code) 
                  ^ (IData)(vlSelf->tb__DOT____Vtogcov__vin_code)))) {
        ++(vlSymsp->__Vcoverage[11]);
        vlSelf->tb__DOT____Vtogcov__vin_code = ((0xdfU 
                                                 & (IData)(vlSelf->tb__DOT____Vtogcov__vin_code)) 
                                                | (0x20U 
                                                   & (IData)(vlSelf->tb__DOT__vin_code)));
    }
    if ((0x40U & ((IData)(vlSelf->tb__DOT__vin_code) 
                  ^ (IData)(vlSelf->tb__DOT____Vtogcov__vin_code)))) {
        ++(vlSymsp->__Vcoverage[12]);
        vlSelf->tb__DOT____Vtogcov__vin_code = ((0xbfU 
                                                 & (IData)(vlSelf->tb__DOT____Vtogcov__vin_code)) 
                                                | (0x40U 
                                                   & (IData)(vlSelf->tb__DOT__vin_code)));
    }
    if ((0x80U & ((IData)(vlSelf->tb__DOT__vin_code) 
                  ^ (IData)(vlSelf->tb__DOT____Vtogcov__vin_code)))) {
        ++(vlSymsp->__Vcoverage[13]);
        vlSelf->tb__DOT____Vtogcov__vin_code = ((0x7fU 
                                                 & (IData)(vlSelf->tb__DOT____Vtogcov__vin_code)) 
                                                | (0x80U 
                                                   & (IData)(vlSelf->tb__DOT__vin_code)));
    }
}

VL_INLINE_OPT void Vtb___024root___nba_comb__TOP__0(Vtb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___nba_comb__TOP__0\n"); );
    // Init
    CData/*0:0*/ tb__DOT__cmp;
    tb__DOT__cmp = 0;
    // Body
    tb__DOT__cmp = ((IData)(vlSelf->tb__DOT__vin_code) 
                    >= (IData)(vlSelf->tb__DOT__dac));
    if (((IData)(tb__DOT__cmp) ^ (IData)(vlSelf->tb__DOT____Vtogcov__cmp))) {
        ++(vlSymsp->__Vcoverage[32]);
        vlSelf->tb__DOT____Vtogcov__cmp = tb__DOT__cmp;
    }
    vlSelf->tb__DOT__dut__DOT__nd = ((IData)(tb__DOT__cmp)
                                      ? (IData)(vlSelf->tb__DOT__dac)
                                      : ((~ ((IData)(1U) 
                                             << (IData)(vlSelf->tb__DOT__dut__DOT__bitn))) 
                                         & (IData)(vlSelf->tb__DOT__dac)));
    if ((1U & ((IData)(vlSelf->tb__DOT__dut__DOT__nd) 
               ^ (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__nd)))) {
        ++(vlSymsp->__Vcoverage[64]);
        vlSelf->tb__DOT__dut__DOT____Vtogcov__nd = 
            ((0xfeU & (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__nd)) 
             | (1U & (IData)(vlSelf->tb__DOT__dut__DOT__nd)));
    }
    if ((2U & ((IData)(vlSelf->tb__DOT__dut__DOT__nd) 
               ^ (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__nd)))) {
        ++(vlSymsp->__Vcoverage[65]);
        vlSelf->tb__DOT__dut__DOT____Vtogcov__nd = 
            ((0xfdU & (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__nd)) 
             | (2U & (IData)(vlSelf->tb__DOT__dut__DOT__nd)));
    }
    if ((4U & ((IData)(vlSelf->tb__DOT__dut__DOT__nd) 
               ^ (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__nd)))) {
        ++(vlSymsp->__Vcoverage[66]);
        vlSelf->tb__DOT__dut__DOT____Vtogcov__nd = 
            ((0xfbU & (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__nd)) 
             | (4U & (IData)(vlSelf->tb__DOT__dut__DOT__nd)));
    }
    if ((8U & ((IData)(vlSelf->tb__DOT__dut__DOT__nd) 
               ^ (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__nd)))) {
        ++(vlSymsp->__Vcoverage[67]);
        vlSelf->tb__DOT__dut__DOT____Vtogcov__nd = 
            ((0xf7U & (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__nd)) 
             | (8U & (IData)(vlSelf->tb__DOT__dut__DOT__nd)));
    }
    if ((0x10U & ((IData)(vlSelf->tb__DOT__dut__DOT__nd) 
                  ^ (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__nd)))) {
        ++(vlSymsp->__Vcoverage[68]);
        vlSelf->tb__DOT__dut__DOT____Vtogcov__nd = 
            ((0xefU & (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__nd)) 
             | (0x10U & (IData)(vlSelf->tb__DOT__dut__DOT__nd)));
    }
    if ((0x20U & ((IData)(vlSelf->tb__DOT__dut__DOT__nd) 
                  ^ (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__nd)))) {
        ++(vlSymsp->__Vcoverage[69]);
        vlSelf->tb__DOT__dut__DOT____Vtogcov__nd = 
            ((0xdfU & (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__nd)) 
             | (0x20U & (IData)(vlSelf->tb__DOT__dut__DOT__nd)));
    }
    if ((0x40U & ((IData)(vlSelf->tb__DOT__dut__DOT__nd) 
                  ^ (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__nd)))) {
        ++(vlSymsp->__Vcoverage[70]);
        vlSelf->tb__DOT__dut__DOT____Vtogcov__nd = 
            ((0xbfU & (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__nd)) 
             | (0x40U & (IData)(vlSelf->tb__DOT__dut__DOT__nd)));
    }
    if ((0x80U & ((IData)(vlSelf->tb__DOT__dut__DOT__nd) 
                  ^ (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__nd)))) {
        ++(vlSymsp->__Vcoverage[71]);
        vlSelf->tb__DOT__dut__DOT____Vtogcov__nd = 
            ((0x7fU & (IData)(vlSelf->tb__DOT__dut__DOT____Vtogcov__nd)) 
             | (0x80U & (IData)(vlSelf->tb__DOT__dut__DOT__nd)));
    }
}
