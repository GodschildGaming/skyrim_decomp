// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: adapted from the merged twin unmapped/support/FreeFunction_81a800.cpp and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x81a790 CombatGroup::IsTargetLost
// CI hash: 0x81a790 ?IsTargetLost@CombatGroup@@QEBA_NPEAVActor@@@Z
// Adapted bodies: the compared body, from its twin 0x81a800 (reconstruction/unmapped/support/FreeFunction_81a800.cpp), which tests the other flag
#include "CombatGroup_81a790.h"

// Tells whether the group lost the target; an actor that is no target counts as lost.
bool CombatGroup::IsTargetLost(Actor* a_actor) const
{
    const CombatTarget* const target = FindTarget(a_actor->CreateHandle687400());
    if (!target) {
        return true;
    }
    return target->IsLost();
}
