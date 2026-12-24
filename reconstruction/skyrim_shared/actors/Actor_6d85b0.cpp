// Source exposure: mixed (the pinned image listing; declarations of merged units; community headers).
// Code origin: adapted from the matched 0x6cc970 (skyrim_shared/actors/Character_6cc970): the guarded call; the class, the callee, the types and the value without a target are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x6cc970 (skyrim_shared/actors/Character_6cc970.cpp)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6d85b0 Actor_6d85b0::GetActiveEffectList
// CI hash: 0x6d85b0 ?GetActiveEffectList@Actor_6d85b0@@UEAAPEAUTargetEffectNode@@XZ
#include "Actor_6d85b0.h"

// Returns the list of active magic effects on the actor, or null without a process.
TargetEffectNode* Actor_6d85b0::GetActiveEffectList()
{
    if (currentProcess) {
        return Function723310(currentProcess);
    }
    return nullptr;
}
