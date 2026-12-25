// Source exposure: mixed (the pinned image listing; a CrashLogger PDB layout and a sibling body, both read for comparison; the included headers bshavok/hkBool.h, unmapped/support/FreeFunction_c31090.h, unmapped/wrappers/FreeFunction_c317d0.h, unmapped/wrappers/FreeFunction_c317f0.h, unmapped/wrappers/FreeFunction_c31810.h and unmapped/wrappers/FreeFunction_c31830.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: InitCallbacks adapted from repository unit 0xc31090 (unmapped/support/FreeFunction_c31090), which fills the same table for another agent; the callbacks from the pinned image listing.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00d40000_o2.cpp:146 resembles Ownerc2fb50::InitCallbacks (opened after the draft for comparison; nothing was adapted from it; CC0-1.0)
// Ownerc2fb50, InitCallbacks, a_callbacks, Callbackc2f390, Callbackc2f410, Callbackc2f850, Callbackc2f990: GUESS(low) STANDIN; the agent is not identified, and the callbacks are not yet defined in this repository
// AgentCallbacksc2fb50: GUESS(low) STANDIN; the same table for another agent
// AgentCallback: from unmapped/support/FreeFunction_c31090.h, labelled there
// callback00, callback08, callback10, callback18, callback20, callback28, callback30, callback38, callback40, callback48, callback50, callback58, callback60, callback68, enabled: GUESS(low); as repository unit 0xc31090 names the members of its table
// hkBool, hkBool::operator=: from bshavok/hkBool.h, labelled there
// Calleec2fa00, Calleec2fa40, Calleec2fa90, Calleec2fac0: from FreeFunction_c317d0.h, FreeFunction_c317f0.h, FreeFunction_c31810.h and FreeFunction_c31830.h of unmapped/wrappers, labelled there
#pragma once

#include <cstddef>

#include "../../bshavok/hkBool.h"
#include "../wrappers/FreeFunction_c317d0.h"
#include "../wrappers/FreeFunction_c317f0.h"
#include "../wrappers/FreeFunction_c31810.h"
#include "../wrappers/FreeFunction_c31830.h"
#include "FreeFunction_c31090.h"

// The table of AgentCallbacksc31090 for another agent, whose callbacks 08, 18, 20 and 28 take a host of another type.
struct AgentCallbacksc2fb50
{
    AgentCallback callback00;            // 00
    decltype(&Calleec2fac0) callback08;  // 08
    AgentCallback callback10;            // 10
    decltype(&Calleec2fa00) callback18;  // 18
    decltype(&Calleec2fa40) callback20;  // 20
    decltype(&Calleec2fa90) callback28;  // 28
    AgentCallback callback30;            // 30; this agent does not set it, nor the next three
    AgentCallback callback38;            // 38
    AgentCallback callback40;            // 40
    AgentCallback callback48;            // 48
    AgentCallback callback50;            // 50
    AgentCallback callback58;            // 58
    AgentCallback callback60;            // 60; this agent does not set it, nor the next one
    AgentCallback callback68;            // 68
    hkBool enabled;                      // 70
};
static_assert(offsetof(AgentCallbacksc2fb50, callback28) == 0x28, "AgentCallbacksc2fb50::callback28 offset");
static_assert(offsetof(AgentCallbacksc2fb50, callback58) == 0x58, "AgentCallbacksc2fb50::callback58 offset");
static_assert(offsetof(AgentCallbacksc2fb50, enabled) == 0x70, "AgentCallbacksc2fb50::enabled offset");

// The callbacks that no header of the repository declares. Their own parameters are not known here; only their addresses are kept.
void Callbackc2f390();
void Callbackc2f410();
void Callbackc2f850();
void Callbackc2f990();

// guess: one of the agents that handle a pair of colliding shapes; only the function that fills its table is declared.
class Ownerc2fb50
{
public:
    // Puts the eight callbacks of this agent into the table and enables it; the entries it has no callback for stay as they are.
    static void InitCallbacks(AgentCallbacksc2fb50& a_callbacks);  // compared: 0xc2fb50
};
