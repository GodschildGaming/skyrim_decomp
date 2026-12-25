// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: the search adapted from the merged twin unmapped/support/FreeFunction_819870.cpp; the rest original, from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x81a600 CombatGroup::GetDetectLevel
// CI hash: 0x81a600 ?GetDetectLevel@CombatGroup@@QEBAHPEAVActor@@@Z
// Adapted bodies: the search, from the twin 0x819870 (reconstruction/unmapped/support/FreeFunction_819870.cpp)
#include "CombatGroup_81a600.h"

// Returns how well the group detects the target, or the lowest level when the actor is no target.
std::int32_t CombatGroup::GetDetectLevel(Actor* a_actor) const
{
    const CombatTarget* const target = FindTarget(a_actor->CreateHandle687400());
    return target ? target->GetDetectLevel() : kNoDetectLevel;
}
