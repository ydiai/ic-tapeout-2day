// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb.h for the primary calling header

#ifndef VERILATED_VTB___024ROOT_H_
#define VERILATED_VTB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_cov.h"
#include "verilated_timing.h"


class Vtb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ tb__DOT__clk;
    CData/*0:0*/ tb__DOT__rst_n;
    CData/*0:0*/ tb__DOT__start;
    CData/*7:0*/ tb__DOT__vin_code;
    CData/*7:0*/ tb__DOT__dac;
    CData/*7:0*/ tb__DOT__result;
    CData/*0:0*/ tb__DOT__busy;
    CData/*0:0*/ tb__DOT__done;
    CData/*0:0*/ tb__DOT____Vtogcov__clk;
    CData/*0:0*/ tb__DOT____Vtogcov__rst_n;
    CData/*0:0*/ tb__DOT____Vtogcov__start;
    CData/*7:0*/ tb__DOT____Vtogcov__vin_code;
    CData/*7:0*/ tb__DOT____Vtogcov__dac;
    CData/*7:0*/ tb__DOT____Vtogcov__result;
    CData/*0:0*/ tb__DOT____Vtogcov__busy;
    CData/*0:0*/ tb__DOT____Vtogcov__done;
    CData/*0:0*/ tb__DOT____Vtogcov__cmp;
    CData/*1:0*/ tb__DOT__dut__DOT__st;
    CData/*2:0*/ tb__DOT__dut__DOT__bitn;
    CData/*7:0*/ tb__DOT__dut__DOT__nd;
    CData/*1:0*/ tb__DOT__dut__DOT____Vtogcov__st;
    CData/*2:0*/ tb__DOT__dut__DOT____Vtogcov__bitn;
    CData/*7:0*/ tb__DOT__dut__DOT____Vtogcov__mask;
    CData/*7:0*/ tb__DOT__dut__DOT____Vtogcov__nd;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb__DOT__clk__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb__DOT__rst_n__0;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ tb__DOT__errors;
    IData/*31:0*/ tb__DOT__lat;
    IData/*31:0*/ tb__DOT__maxlat;
    IData/*31:0*/ tb__DOT__tested;
    IData/*31:0*/ __VactIterCount;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h8aadc088__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<3> __VactTriggered;
    VlTriggerVec<3> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb___024root(Vtb__Syms* symsp, const char* v__name);
    ~Vtb___024root();
    VL_UNCOPYABLE(Vtb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
    void __vlCoverInsert(uint32_t* countp, bool enable, const char* filenamep, int lineno, int column,
        const char* hierp, const char* pagep, const char* commentp, const char* linescovp);
};


#endif  // guard
