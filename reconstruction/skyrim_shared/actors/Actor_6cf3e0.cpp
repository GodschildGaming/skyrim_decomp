// Source exposure: mixed (the pinned image listing; declarations of merged units; community headers).
// Code origin: adapted from the matched 0x6cc970 (skyrim_shared/actors/Character_6cc970): the guarded call; the class, the callee, the types and the value without a target are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x6cc970 (skyrim_shared/actors/Character_6cc970.cpp)
// 0x6cf3e0 Actor_6cf3e0::Function6cf3e0
// CI hash: 0x6cf3e0 ?Function6cf3e0@Actor_6cf3e0@@QEBAMXZ
#include "Actor_6cf3e0.h"

// guess: returns the bleedout rate of the actor, or zero without a process.
float Actor_6cf3e0::Function6cf3e0() const
{
    if (currentProcess) {
        return Function727dd0(currentProcess);
    }
    return 0.0f;
}
