// Source exposure: mixed (the pinned image listing; declarations of merged units; community headers).
// Code origin: adapted from the matched 0x6cc970 (skyrim_shared/actors/Character_6cc970): the guarded call; the class, the callee, the types and the value without a target are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x6cc970 (skyrim_shared/actors/Character_6cc970.cpp)
// 0x6cb820 Function6cb820
// CI hash: 0x6cb820 ?Function6cb820@@YAPEAVHitData@@PEAVActor@@@Z
#include "FreeFunction_6cb820.h"

// guess: returns the data of the last hit the actor took, or null without a process.
HitData* Function6cb820(Actor* a_actor)
{
    if (a_actor->currentProcess) {
        return Function727970(a_actor->currentProcess);
    }
    return nullptr;
}
