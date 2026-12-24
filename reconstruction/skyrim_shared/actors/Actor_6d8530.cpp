// Source exposure: mixed (the pinned image listing; declarations of merged units; community headers).
// Code origin: adapted from the matched 0x13e3870 (bscore/Unlock13e3870): the guarded call; the class, the callee and the types are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x13e3870 (bscore/Unlock13e3870.cpp)
// 0x6d8530 Actor_6d8530::Function6d8530
// CI hash: 0x6d8530 ?Function6d8530@Actor_6d8530@@QEAAXM@Z
#include "Actor_6d8530.h"

// guess: stores the maximum ward power of the actor. Does nothing without a process.
void Actor_6d8530::Function6d8530(float a_value)
{
    if (currentProcess) {
        Function727fd0(currentProcess, a_value);
    }
}
