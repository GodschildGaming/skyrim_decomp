// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the included headers bshavok/hkBool.h, unmapped/support/FreeFunction_c31090.h, unmapped/wrappers/FreeFunction_c317d0.h, unmapped/wrappers/FreeFunction_c317f0.h, unmapped/wrappers/FreeFunction_c31810.h, unmapped/wrappers/FreeFunction_c31830.h and unmapped/wrappers/FreeFunction_c31a50.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the form of the callback table is that of 0xc31090 (unmapped/support/FreeFunction_c31090.h).
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc318d0 Ownerc318d0::Functionc318d0
// CI hash: 0xc318d0 ?Functionc318d0@Ownerc318d0@@SAXAEAUAgentCallbacksc318d0@@@Z
// Adapted bodies: none.
#include "Ownerc318d0_c318d0.h"

// Fills the table with the callbacks of this agent and marks the agent predictive; the two midphase entries are left
// alone.
void Ownerc318d0::Functionc318d0(AgentCallbacksc318d0& a_callbacks)
{
    a_callbacks.createFunc = Callbackc31240;
    a_callbacks.processFunc = Callbackc31270;
    a_callbacks.sepNormalFunc = Callbackc31790;
    a_callbacks.cleanupFunc = Callbackc317c0;
    a_callbacks.removePointFunc = Functionc317d0;
    a_callbacks.commitPotentialFunc = Functionc317f0;
    a_callbacks.createZombieFunc = Functionc31810;
    a_callbacks.updateFilterFunc = Callbackc31960;
    a_callbacks.calcStatisticsFunc = Callbackc319f0;
    a_callbacks.invalidateTimFunc = Functionc31a50;
    a_callbacks.warpTimeFunc = Callbackc31a70;
    a_callbacks.destroyFunc = Functionc31830;
    a_callbacks.isPredictive = true;
}
