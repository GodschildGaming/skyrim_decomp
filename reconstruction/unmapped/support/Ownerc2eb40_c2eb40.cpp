// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the included headers bshavok/hkBool.h, unmapped/support/FreeFunction_c31090.h and unmapped/support/Globals_c2e960.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the form of the callback table is that of 0xc31090 (unmapped/support/FreeFunction_c31090.h).
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc2eb40 Ownerc2eb40::Functionc2eb40
// CI hash: 0xc2eb40 ?Functionc2eb40@Ownerc2eb40@@SAXAEAUAgentCallbacksc2eb40@@@Z
// Adapted bodies: none.
#include "Ownerc2eb40_c2eb40.h"

// Fills the table with the callbacks of this agent, clears sepNormalFunc and updateFilterFunc and marks the agent as not
// predictive; calcStatisticsFunc, invalidateTimFunc, warpTimeFunc and the two midphase entries are left alone.
void Ownerc2eb40::Functionc2eb40(AgentCallbacksc2eb40& a_callbacks)
{
    a_callbacks.createFunc = Callbackc2e780;
    a_callbacks.processFunc = Callbackc2e7b0;
    a_callbacks.sepNormalFunc = nullptr;
    a_callbacks.cleanupFunc = ResetEntryAgents;
    a_callbacks.removePointFunc = Callbackc2ea00;
    a_callbacks.commitPotentialFunc = Callbackc2ea60;
    a_callbacks.createZombieFunc = Callbackc2eab0;
    a_callbacks.updateFilterFunc = nullptr;
    a_callbacks.destroyFunc = Callbackc2eac0;
    a_callbacks.isPredictive = false;
}
