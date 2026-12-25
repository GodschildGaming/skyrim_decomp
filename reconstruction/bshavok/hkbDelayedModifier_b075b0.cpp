// Source exposure: mixed (community headers; CrashLogger PDB names; FO4 PDB layout; the pinned image listing; through hkBool.h, momusdigital sibling declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb075b0 hkbDelayedModifier_b075b0::Func5_140A2B610
// CI hash: 0xb075b0 ?Func5_140A2B610@hkbDelayedModifier_b075b0@@QEAAXAEBUhkbContext_b075b0@@M@Z
// Adapted bodies: none
#include "hkbDelayedModifier_b075b0.h"

// Advances the timer and asks for a new list of active nodes when the child starts or stops.
void hkbDelayedModifier_b075b0::Func5_140A2B610(const hkbContext_b075b0& a_context, float a_timestep)
{
    const hkBool wasActive = static_cast<bool>(childActive);
    m_secondsElapsed += a_timestep;
    childActive = isChildActive();
    const hkBool isActive = static_cast<bool>(childActive);

    hkbBehaviorGraph_b075b0* graph = a_context.character->behaviorGraph;
    graph->updateActiveNodes = (wasActive.value != isActive.value) | graph->updateActiveNodes;
}
