// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: adapted from the merged twin unmapped/support/FreeFunction_819870.cpp and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x819800 CombatGroup::AddAttacker
// CI hash: 0x819800 ?AddAttacker@CombatGroup@@QEAAXPEAVActor@@@Z
// Adapted bodies: the compared body, from its twin 0x819870 (reconstruction/unmapped/support/FreeFunction_819870.cpp), which counts down
#include "CombatGroup_819800.h"

// Counts one more member that attacks the target.
void CombatGroup::AddAttacker(Actor* a_actor)
{
    if (CombatTarget* const target = FindTarget(a_actor->CreateHandle687400())) {
        ++target->attackerCount;
    }
}
