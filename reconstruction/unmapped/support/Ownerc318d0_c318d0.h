// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the included headers bshavok/hkBool.h, unmapped/support/FreeFunction_c31090.h, unmapped/wrappers/FreeFunction_c317d0.h, unmapped/wrappers/FreeFunction_c317f0.h, unmapped/wrappers/FreeFunction_c31810.h, unmapped/wrappers/FreeFunction_c31830.h and unmapped/wrappers/FreeFunction_c31a50.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the form of the callback table is that of 0xc31090 (unmapped/support/FreeFunction_c31090.h).
// createFunc, destroyFunc, cleanupFunc, removePointFunc, commitPotentialFunc, createZombieFunc, updateFilterFunc, calcStatisticsFunc, invalidateTimFunc, warpTimeFunc, sepNormalFunc, processFunc, processMidphaseFunc, processPostMidphaseFunc, isPredictive: CRASHLOGGER_PDB(59818@2026.10.24); named after the members of hkpCollisionDispatcher__Agent3FuncsIntern
// hkBool, hkBool::operator=: from bshavok/hkBool.h, labelled there
// AgentCallback: from unmapped/support/FreeFunction_c31090.h, labelled there
// Functionc317d0, Functionc317f0, Functionc31810, Functionc31830, Functionc31a50: from FreeFunction_c317d0.h, FreeFunction_c317f0.h, FreeFunction_c31810.h, FreeFunction_c31830.h and FreeFunction_c31a50.h of unmapped/wrappers, labelled there
// Ownerc318d0, Ownerc318d0::Functionc318d0, Ownerc318d0::Callbackc31240, Ownerc318d0::Callbackc31270, Ownerc318d0::Callbackc31790, Ownerc318d0::Callbackc317c0, Ownerc318d0::Callbackc31960, Ownerc318d0::Callbackc319f0, Ownerc318d0::Callbackc31a70, AgentCallbacksc318d0, a_callbacks: GUESS(low) STANDIN; the agent is not identified, only what the code uses is declared
#pragma once

#include <cstddef>

#include "../../bshavok/hkBool.h"
#include "../wrappers/FreeFunction_c317d0.h"
#include "../wrappers/FreeFunction_c317f0.h"
#include "../wrappers/FreeFunction_c31810.h"
#include "../wrappers/FreeFunction_c31830.h"
#include "../wrappers/FreeFunction_c31a50.h"
#include "FreeFunction_c31090.h"

// The callbacks of one agent and whether the agent is predictive: the table of AgentCallbacksc31090 for another agent.
// The generated header that has this table is not used, because the hkBool it brings along is a bare byte that takes no
// C++ bool; the flag here is the hkBool of bshavok/hkBool.h.
struct AgentCallbacksc318d0
{
    AgentCallback             createFunc;               // 00
    decltype(&Functionc31830) destroyFunc;              // 08
    AgentCallback             cleanupFunc;              // 10
    decltype(&Functionc317d0) removePointFunc;          // 18
    decltype(&Functionc317f0) commitPotentialFunc;      // 20
    decltype(&Functionc31810) createZombieFunc;         // 28
    AgentCallback             updateFilterFunc;         // 30
    AgentCallback             calcStatisticsFunc;       // 38
    decltype(&Functionc31a50) invalidateTimFunc;        // 40
    AgentCallback             warpTimeFunc;             // 48
    AgentCallback             sepNormalFunc;            // 50
    AgentCallback             processFunc;              // 58
    AgentCallback             processMidphaseFunc;      // 60
    AgentCallback             processPostMidphaseFunc;  // 68
    hkBool                    isPredictive;             // 70
};
static_assert(offsetof(AgentCallbacksc318d0, updateFilterFunc) == 0x30, "AgentCallbacksc318d0::updateFilterFunc offset");
static_assert(offsetof(AgentCallbacksc318d0, processFunc) == 0x58, "AgentCallbacksc318d0::processFunc offset");
static_assert(offsetof(AgentCallbacksc318d0, isPredictive) == 0x70, "AgentCallbacksc318d0::isPredictive offset");

// guess: the agent whose callbacks go into the table.
class Ownerc318d0
{
public:
    // Fills the table with the callbacks of this agent and marks the agent predictive; the two midphase entries are left
    // alone.
    static void Functionc318d0(AgentCallbacksc318d0& a_callbacks);  // compared: 0xc318d0

    // The callbacks that no merged header declares as plain functions. Only their addresses are taken here, so their
    // parameters are not established, and none of them is reconstructed in this unit.
    static void Callbackc31240();  // at 0xc31240
    static void Callbackc31270();  // at 0xc31270
    static void Callbackc31790();  // at 0xc31790
    static void Callbackc317c0();  // at 0xc317c0
    static void Callbackc31960();  // at 0xc31960
    static void Callbackc31a70();  // at 0xc31a70
    // Repository unit 0xc319f0 makes this one a member function, whose address does not fit a table of plain functions.
    static void Callbackc319f0();  // at 0xc319f0
};
