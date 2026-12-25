// Source exposure: mixed (the pinned image listing; a CrashLogger PDB layout and a sibling body, both read for comparison; the included headers bshavok/hkBool.h, unmapped/support/FreeFunction_c31090.h, unmapped/wrappers/FreeFunction_c317d0.h, unmapped/wrappers/FreeFunction_c317f0.h, unmapped/wrappers/FreeFunction_c31810.h and unmapped/wrappers/FreeFunction_c31830.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: InitCallbacks adapted from repository unit 0xc31090 (unmapped/support/FreeFunction_c31090), which fills the same table for another agent; the callbacks from the pinned image listing.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00d40000_o2.cpp:146 resembles Ownerc2fb50::InitCallbacks (opened after the draft for comparison; nothing was adapted from it; CC0-1.0)
// 0xc2fb50 Ownerc2fb50::InitCallbacks
// CI hash: 0xc2fb50 ?InitCallbacks@Ownerc2fb50@@SAXAEAUAgentCallbacksc2fb50@@@Z
// Adapted bodies: Ownerc2fb50::InitCallbacks, after InitCallbacksc31090, from repository unit 0xc31090
#include "Ownerc2fb50_c2fb50.h"

// Puts the eight callbacks of this agent into the table and enables it; the entries it has no callback for stay as they are.
void Ownerc2fb50::InitCallbacks(AgentCallbacksc2fb50& a_callbacks)
{
    a_callbacks.callback00 = Callbackc2f390;
    a_callbacks.callback58 = Callbackc2f410;
    a_callbacks.callback50 = Callbackc2f850;
    a_callbacks.callback10 = Callbackc2f990;
    a_callbacks.callback18 = Calleec2fa00;
    a_callbacks.callback20 = Calleec2fa40;
    a_callbacks.callback28 = Calleec2fa90;
    a_callbacks.callback08 = Calleec2fac0;
    a_callbacks.enabled = true;
}
