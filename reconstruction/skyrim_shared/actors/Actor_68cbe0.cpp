// Source exposure: mixed (the pinned image listing; declarations of merged units; community headers).
// Code origin: adapted from the matched 0x6cc970 (skyrim_shared/actors/Character_6cc970): the guarded call; the class, the callee, the types and the value without a target are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x6cc970 (skyrim_shared/actors/Character_6cc970.cpp)
// 0x68cbe0 Actor_68cbe0::Function68cbe0
// CI hash: 0x68cbe0 ?Function68cbe0@Actor_68cbe0@@QEBA_NXZ
#include "Actor_68cbe0.h"

// Returns a flag of the middle-high process data, or false without a process.
bool Actor_68cbe0::Function68cbe0() const
{
    if (currentProcess) {
        return Function727530(currentProcess);
    }
    return false;
}
