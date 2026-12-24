// Source exposure: mixed (the pinned image listing; declarations of merged units; community headers).
// Code origin: adapted from the matched 0x6cc970 (skyrim_shared/actors/Character_6cc970): the guarded call; the class, the callee, the types and the value without a target are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x6cc970 (skyrim_shared/actors/Character_6cc970.cpp)
// 0x672710 Actor_672710::Function672710
// CI hash: 0x672710 ?Function672710@Actor_672710@@QEBA_NXZ
#include "Actor_672710.h"

// Returns a flag of the high process data, or false without a process.
bool Actor_672710::Function672710() const
{
    if (currentProcess) {
        return Function701de0(currentProcess);
    }
    return false;
}
