// Source exposure: mixed (the pinned image listing; declarations of merged units; community headers).
// Code origin: adapted from the matched 0x13e3870 (bscore/Unlock13e3870): the guarded call; the class, the callee and the types are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x13e3870 (bscore/Unlock13e3870.cpp)
// 0x672730 Actor_672730::Function672730
// CI hash: 0x672730 ?Function672730@Actor_672730@@QEAAX_N@Z
#include "Actor_672730.h"

// Stores a flag in the high process data of the actor. Does nothing without a process.
void Actor_672730::Function672730(bool a_value)
{
    if (currentProcess) {
        Function701e00(currentProcess, a_value);
    }
}
