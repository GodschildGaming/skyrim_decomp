// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the included headers bshavok/hkBool.h, unmapped/support/FreeFunction_c31090.h and unmapped/support/Globals_c2e960.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the form of the callback table is that of 0xc31090 (unmapped/support/FreeFunction_c31090.h).
// createFunc, destroyFunc, cleanupFunc, removePointFunc, commitPotentialFunc, createZombieFunc, updateFilterFunc, calcStatisticsFunc, invalidateTimFunc, warpTimeFunc, sepNormalFunc, processFunc, processMidphaseFunc, processPostMidphaseFunc, isPredictive: CRASHLOGGER_PDB(59818@2026.10.24); named after the members of hkpCollisionDispatcher__Agent3FuncsIntern
// hkBool, hkBool::operator=: from bshavok/hkBool.h, labelled there
// AgentCallback: from unmapped/support/FreeFunction_c31090.h, labelled there
// D3FE10Entry, D3FE10Header, D3FE10Manager, ResetEntryAgents: from unmapped/support/Globals_c2e960.h, labelled there
// Ownerc2eb40, Ownerc2eb40::Functionc2eb40, Ownerc2eb40::Callbackc2e780, Ownerc2eb40::Callbackc2e7b0, Ownerc2eb40::Callbackc2ea00, Ownerc2eb40::Callbackc2ea60, Ownerc2eb40::Callbackc2eab0, Ownerc2eb40::Callbackc2eac0, AgentCallbacksc2eb40, a_callbacks, a_header, a_entry, a_manager, a_info: GUESS(low) STANDIN; the agent is not identified, only what the code uses is declared
#pragma once

#include <cstddef>

#include "../../bshavok/hkBool.h"
#include "FreeFunction_c31090.h"
#include "Globals_c2e960.h"

// Defined by repository unit 0xc2e960. The header of that unit labels the name but holds no prototype, so the declaration
// stands here.
D3FE10Entry* ResetEntryAgents(D3FE10Header* a_header, D3FE10Entry* a_entry, D3FE10Manager* a_manager, void* a_info);

// The callbacks of one agent and whether the agent is predictive: the table of AgentCallbacksc31090 for another agent.
// The generated header that has this table is not used, because the hkBool it brings along is a bare byte that takes no
// C++ bool; the flag here is the hkBool of bshavok/hkBool.h.
struct AgentCallbacksc2eb40
{
    AgentCallback               createFunc;               // 00
    AgentCallback               destroyFunc;              // 08
    decltype(&ResetEntryAgents) cleanupFunc;              // 10
    AgentCallback               removePointFunc;          // 18
    AgentCallback               commitPotentialFunc;      // 20
    AgentCallback               createZombieFunc;         // 28
    AgentCallback               updateFilterFunc;         // 30
    AgentCallback               calcStatisticsFunc;       // 38
    AgentCallback               invalidateTimFunc;        // 40
    AgentCallback               warpTimeFunc;             // 48
    AgentCallback               sepNormalFunc;            // 50
    AgentCallback               processFunc;              // 58
    AgentCallback               processMidphaseFunc;      // 60
    AgentCallback               processPostMidphaseFunc;  // 68
    hkBool                      isPredictive;             // 70
};
static_assert(offsetof(AgentCallbacksc2eb40, updateFilterFunc) == 0x30, "AgentCallbacksc2eb40::updateFilterFunc offset");
static_assert(offsetof(AgentCallbacksc2eb40, processFunc) == 0x58, "AgentCallbacksc2eb40::processFunc offset");
static_assert(offsetof(AgentCallbacksc2eb40, isPredictive) == 0x70, "AgentCallbacksc2eb40::isPredictive offset");

// guess: the agent whose callbacks go into the table.
class Ownerc2eb40
{
public:
    // Fills the table with the callbacks of this agent, clears sepNormalFunc and updateFilterFunc and marks the agent as not
    // predictive; calcStatisticsFunc, invalidateTimFunc, warpTimeFunc and the two midphase entries are left alone.
    static void Functionc2eb40(AgentCallbacksc2eb40& a_callbacks);  // compared: 0xc2eb40

    // The callbacks that no merged header declares as plain functions. Only their addresses are taken here, so their
    // parameters are not established, and none of them is reconstructed in this unit.
    static void Callbackc2e780();  // at 0xc2e780
    static void Callbackc2e7b0();  // at 0xc2e7b0
    static void Callbackc2ea00();  // at 0xc2ea00
    static void Callbackc2ea60();  // at 0xc2ea60
    static void Callbackc2eac0();  // at 0xc2eac0
    // Repository unit 0xc2eab0 makes this one a member function, whose address does not fit a table of plain functions.
    static void Callbackc2eab0();  // at 0xc2eab0
};
