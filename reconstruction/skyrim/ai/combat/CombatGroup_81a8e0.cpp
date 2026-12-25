// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: adapted from the merged twin unmapped/support/FreeFunction_81a870.cpp and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x81a8e0 CombatGroup::GetTimeStamp8C
// CI hash: 0x81a8e0 ?GetTimeStamp8C@CombatGroup@@QEBA?AVAITimeStamp@@PEAVActor@@@Z
// Adapted bodies: the compared body, from its twin 0x81a870 (reconstruction/unmapped/support/FreeFunction_81a870.cpp), which reads another member
#include "CombatGroup_81a8e0.h"

// Returns the time stamp at 0x8C of the target, or the default one when the actor is no target.
AITimeStamp CombatGroup::GetTimeStamp8C(Actor* a_actor) const
{
    const CombatTarget* const target = FindTarget(a_actor->CreateHandle687400());
    if (!target) {
        return AITimeStamp();
    }
    return target->unk8C;
}
