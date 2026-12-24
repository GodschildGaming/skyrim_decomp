// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8522a0 CombatManager::StopCombatWithActor
// Adapted bodies: none
#include "CombatManager_8522a0.h"

// Passes the actor to the callee of every non-null combat group below the array's free index.
void CombatManager::StopCombatWithActor(Actor* a_subject)
{
    for (std::uint32_t i = 0; i < combatGroups._freeIdx; ++i) {
        CombatGroup* const group = combatGroups._data[i];
        if (group) {
            group->Function818bd0(a_subject);
        }
    }
}
