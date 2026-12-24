// Source exposure: mixed (the pinned image listing; declarations of merged units; community headers).
// Code origin: adapted from the matched 0x6cc970 (skyrim_shared/actors/Character_6cc970): the guarded call; the class, the callee, the types and the value without a target are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x6cc970 (skyrim_shared/actors/Character_6cc970.cpp)
// 0x6d6b30 Actor_6d6b30::GetIsDualCasting
// CI hash: 0x6d6b30 ?GetIsDualCasting@Actor_6d6b30@@QEBA_NXZ
#include "Actor_6d6b30.h"

// Returns whether the actor casts one spell with both hands; false without a process.
bool Actor_6d6b30::GetIsDualCasting() const
{
    if (currentProcess) {
        return Function6f63e0(currentProcess);
    }
    return false;
}
