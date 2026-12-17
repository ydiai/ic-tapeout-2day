// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb.h for the primary calling header

#include "Vtb__pch.h"
#include "Vtb__Syms.h"
#include "Vtb___024root.h"

VL_ATTR_COLD void Vtb___024root___eval_static__TOP(Vtb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval_static__TOP\n"); );
    // Body
    vlSelf->tb__DOT__clk = 0U;
    ++(vlSymsp->__Vcoverage[1]);
    vlSelf->tb__DOT__rst_n = 0U;
    ++(vlSymsp->__Vcoverage[3]);
    vlSelf->tb__DOT__start = 0U;
    ++(vlSymsp->__Vcoverage[5]);
    vlSelf->tb__DOT__errors = 0U;
    ++(vlSymsp->__Vcoverage[33]);
    vlSelf->tb__DOT__lat = 0U;
    ++(vlSymsp->__Vcoverage[34]);
    vlSelf->tb__DOT__maxlat = 0U;
    ++(vlSymsp->__Vcoverage[35]);
    vlSelf->tb__DOT__tested = 0U;
    ++(vlSymsp->__Vcoverage[36]);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb___024root___dump_triggers__stl(Vtb___024root* vlSelf);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb___024root___eval_triggers__stl(Vtb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval_triggers__stl\n"); );
    // Body
    vlSelf->__VstlTriggered.set(0U, (IData)(vlSelf->__VstlFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb___024root___dump_triggers__stl(vlSelf);
    }
#endif
}

VL_ATTR_COLD void Vtb___024root___stl_sequent__TOP__0(Vtb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___stl_sequent__TOP__0\n"); );
    // Init
    CData/*0:0*/ tb__DOT__cmp;
    tb__DOT__cmp = 0;
    // Body
    if (((IData)(vlSelf->tb__DOT__clk) ^ (IData)(vlSelf->tb__DOT____Vtogcov__clk))) {
        ++(vlSymsp->__Vcoverage[0]);
        vlSelf->tb__DOT____Vtogcov__clk = vlSelf->tb__DOT__clk;
    }
    if (((IData)(vlSelf->tb__DOT__rst_n) ^ (IData)(vlSelf->tb__DOT____Vtogcov__rst_n))) {
        ++(vlSymsp->__Vcoverage[2]);
        vlSelf->tb__DOT____Vtogcov__rst_n = vlSelf->tb__DOT__rst_n;
    }
    if (((IData)(vlSelf->tb__DOT__start) ^ (IData)(vlSelf->tb__DOT____Vtogcov__start))) {
        ++(vlSymsp->__Vcoverage[4]);
        vlSelf->tb__DOT____Vtogcov__start = vlSelf->tb__DOT__start;
    }
    if (((IData)(vlSelf->tb__DOT__busy) ^ (IData)(vlSelf->tb__DOT____Vtogcov__busy))) {
        ++(vlSymsp->__Vcoverage[30]);
        vlSelf->tb__DOT____Vtogcov__busy = vlSelf->tb__DOT__busy;
    }
    if (((IData)(vlSelf->tb__DOT__done) ^ (IData)(vlSelf->tb__DOT____Vtogcov__done))) {
        ++(vlSymsp->__Vcoverage[31]);
        vlSelf->tb__DOT____Vtogcov__done = vlSelf->tb__DOT__done;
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

VL_ATTR_COLD void Vtb___024root___configure_coverage(Vtb___024root* vlSelf, bool first) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___configure_coverage\n"); );
    // Body
    if (false && first) {}  // Prevent unused
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[0]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 4, 9, ".tb", "v_toggle/tb", "clk", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 4, 15, ".tb", "v_line/tb", "block", "4");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 4, 18, ".tb", "v_toggle/tb", "rst_n", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 4, 26, ".tb", "v_line/tb", "block", "4");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 4, 29, ".tb", "v_toggle/tb", "start", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 4, 37, ".tb", "v_line/tb", "block", "4");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 5, 15, ".tb", "v_toggle/tb", "vin_code[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[7]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 5, 15, ".tb", "v_toggle/tb", "vin_code[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[8]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 5, 15, ".tb", "v_toggle/tb", "vin_code[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[9]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 5, 15, ".tb", "v_toggle/tb", "vin_code[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[10]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 5, 15, ".tb", "v_toggle/tb", "vin_code[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[11]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 5, 15, ".tb", "v_toggle/tb", "vin_code[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[12]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 5, 15, ".tb", "v_toggle/tb", "vin_code[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[13]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 5, 15, ".tb", "v_toggle/tb", "vin_code[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[14]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 6, 16, ".tb", "v_toggle/tb", "dac[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[15]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 6, 16, ".tb", "v_toggle/tb", "dac[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[16]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 6, 16, ".tb", "v_toggle/tb", "dac[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[17]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 6, 16, ".tb", "v_toggle/tb", "dac[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[18]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 6, 16, ".tb", "v_toggle/tb", "dac[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[19]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 6, 16, ".tb", "v_toggle/tb", "dac[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[20]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 6, 16, ".tb", "v_toggle/tb", "dac[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[21]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 6, 16, ".tb", "v_toggle/tb", "dac[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[22]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 6, 21, ".tb", "v_toggle/tb", "result[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[23]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 6, 21, ".tb", "v_toggle/tb", "result[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[24]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 6, 21, ".tb", "v_toggle/tb", "result[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[25]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 6, 21, ".tb", "v_toggle/tb", "result[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[26]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 6, 21, ".tb", "v_toggle/tb", "result[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[27]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 6, 21, ".tb", "v_toggle/tb", "result[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[28]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 6, 21, ".tb", "v_toggle/tb", "result[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[29]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 6, 21, ".tb", "v_toggle/tb", "result[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[30]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 7, 10, ".tb", "v_toggle/tb", "busy", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[31]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 7, 16, ".tb", "v_toggle/tb", "done", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[32]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 8, 10, ".tb", "v_toggle/tb", "cmp", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[33]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 9, 25, ".tb", "v_line/tb", "block", "9");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[34]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 9, 34, ".tb", "v_line/tb", "block", "9");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[35]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 9, 46, ".tb", "v_line/tb", "block", "9");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[36]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 9, 58, ".tb", "v_line/tb", "block", "9");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[37]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 12, 5, ".tb", "v_line/tb", "block", "12");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[38]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 18, 13, ".tb", "v_line/tb", "block", "18");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[39]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 20, 18, ".tb", "v_branch/tb", "if", "20");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[40]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 20, 19, ".tb", "v_branch/tb", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[41]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 19, 13, ".tb", "v_line/tb", "elsif", "19");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[42]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 21, 13, ".tb", "v_branch/tb", "if", "21");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[43]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 21, 14, ".tb", "v_branch/tb", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[44]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 14, 10, ".tb", "v_line/tb", "block", "14-17,22-23");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[45]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 29, 9, ".tb", "v_line/tb", "block", "29");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[46]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 31, 9, ".tb", "v_line/tb", "block", "31");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[47]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 33, 81, ".tb", "v_line/tb", "block", "33");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[48]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 35, 9, ".tb", "v_branch/tb", "if", "35");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[49]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 35, 10, ".tb", "v_branch/tb", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[50]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/templates/tb_golden.sv", 27, 5, ".tb", "v_line/tb", "block", "27-31,33-34,36-40");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[0]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 3, 23, ".tb.dut", "v_toggle/sar_ctrl", "clk", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 4, 23, ".tb.dut", "v_toggle/sar_ctrl", "rst_n", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 5, 23, ".tb.dut", "v_toggle/sar_ctrl", "start", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[32]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 6, 23, ".tb.dut", "v_toggle/sar_ctrl", "cmp", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[14]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 7, 23, ".tb.dut", "v_toggle/sar_ctrl", "dac[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[15]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 7, 23, ".tb.dut", "v_toggle/sar_ctrl", "dac[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[16]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 7, 23, ".tb.dut", "v_toggle/sar_ctrl", "dac[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[17]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 7, 23, ".tb.dut", "v_toggle/sar_ctrl", "dac[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[18]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 7, 23, ".tb.dut", "v_toggle/sar_ctrl", "dac[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[19]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 7, 23, ".tb.dut", "v_toggle/sar_ctrl", "dac[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[20]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 7, 23, ".tb.dut", "v_toggle/sar_ctrl", "dac[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[21]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 7, 23, ".tb.dut", "v_toggle/sar_ctrl", "dac[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[22]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 8, 23, ".tb.dut", "v_toggle/sar_ctrl", "result[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[23]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 8, 23, ".tb.dut", "v_toggle/sar_ctrl", "result[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[24]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 8, 23, ".tb.dut", "v_toggle/sar_ctrl", "result[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[25]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 8, 23, ".tb.dut", "v_toggle/sar_ctrl", "result[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[26]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 8, 23, ".tb.dut", "v_toggle/sar_ctrl", "result[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[27]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 8, 23, ".tb.dut", "v_toggle/sar_ctrl", "result[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[28]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 8, 23, ".tb.dut", "v_toggle/sar_ctrl", "result[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[29]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 8, 23, ".tb.dut", "v_toggle/sar_ctrl", "result[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[30]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 9, 23, ".tb.dut", "v_toggle/sar_ctrl", "busy", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[31]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 10, 23, ".tb.dut", "v_toggle/sar_ctrl", "done", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[51]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 13, 15, ".tb.dut", "v_toggle/sar_ctrl", "st[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[52]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 13, 15, ".tb.dut", "v_toggle/sar_ctrl", "st[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[53]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 14, 15, ".tb.dut", "v_toggle/sar_ctrl", "bitn[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[54]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 14, 15, ".tb.dut", "v_toggle/sar_ctrl", "bitn[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[55]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 14, 15, ".tb.dut", "v_toggle/sar_ctrl", "bitn[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[56]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 15, 16, ".tb.dut", "v_toggle/sar_ctrl", "mask[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[57]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 15, 16, ".tb.dut", "v_toggle/sar_ctrl", "mask[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[58]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 15, 16, ".tb.dut", "v_toggle/sar_ctrl", "mask[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[59]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 15, 16, ".tb.dut", "v_toggle/sar_ctrl", "mask[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[60]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 15, 16, ".tb.dut", "v_toggle/sar_ctrl", "mask[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[61]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 15, 16, ".tb.dut", "v_toggle/sar_ctrl", "mask[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[62]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 15, 16, ".tb.dut", "v_toggle/sar_ctrl", "mask[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[63]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 15, 16, ".tb.dut", "v_toggle/sar_ctrl", "mask[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[64]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 16, 16, ".tb.dut", "v_toggle/sar_ctrl", "nd[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[65]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 16, 16, ".tb.dut", "v_toggle/sar_ctrl", "nd[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[66]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 16, 16, ".tb.dut", "v_toggle/sar_ctrl", "nd[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[67]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 16, 16, ".tb.dut", "v_toggle/sar_ctrl", "nd[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[68]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 16, 16, ".tb.dut", "v_toggle/sar_ctrl", "nd[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[69]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 16, 16, ".tb.dut", "v_toggle/sar_ctrl", "nd[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[70]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 16, 16, ".tb.dut", "v_toggle/sar_ctrl", "nd[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[71]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 16, 16, ".tb.dut", "v_toggle/sar_ctrl", "nd[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[72]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 24, 23, ".tb.dut", "v_branch/sar_ctrl", "if", "24-25");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[73]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 24, 24, ".tb.dut", "v_branch/sar_ctrl", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[74]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 24, 21, ".tb.dut", "v_line/sar_ctrl", "case", "24");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[75]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 27, 23, ".tb.dut", "v_line/sar_ctrl", "case", "27");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[76]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 29, 21, ".tb.dut", "v_branch/sar_ctrl", "if", "29-30");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[77]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 29, 22, ".tb.dut", "v_branch/sar_ctrl", "else", "31-33");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[78]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 28, 23, ".tb.dut", "v_line/sar_ctrl", "case", "28");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[79]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 36, 17, ".tb.dut", "v_line/sar_ctrl", "case", "36");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[80]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 19, 9, ".tb.dut", "v_branch/sar_ctrl", "if", "19-20");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[81]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 19, 10, ".tb.dut", "v_branch/sar_ctrl", "else", "21-23");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[82]), first, "/home/runner/work/ic-tapeout-2day/ic-tapeout-2day/work/rtl/sar_ctrl.v", 18, 5, ".tb.dut", "v_line/sar_ctrl", "block", "18");
}
