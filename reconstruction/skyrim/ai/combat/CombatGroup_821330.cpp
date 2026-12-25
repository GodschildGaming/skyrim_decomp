// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: the search adapted from the merged twin unmapped/support/FreeFunction_819870.cpp; the rest original, from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x821330 CombatGroup::GetTarget
// CI hash: 0x821330 ?GetTarget@CombatGroup@@QEAAPEAUCombatTarget@@PEAVActor@@@Z
// Adapted bodies: the search, from the twin 0x819870 (reconstruction/unmapped/support/FreeFunction_819870.cpp)
#include "CombatGroup_821330.h"

// Returns what the group knows about the actor, or nothing when it is not one of its targets.
CombatTarget* CombatGroup::GetTarget(Actor* a_actor)
{
    return FindTarget(a_actor->CreateHandle687400());
}
