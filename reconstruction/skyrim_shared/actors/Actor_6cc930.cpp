// Source exposure: mixed (the pinned image listing; declarations of merged units; community headers).
// Code origin: adapted from the matched 0x13e3870 (bscore/Unlock13e3870): the guarded call; the class, the callee and the types are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x13e3870 (bscore/Unlock13e3870.cpp)
// 0x6cc930 Actor_6cc930::Function6cc930
// CI hash: 0x6cc930 ?Function6cc930@Actor_6cc930@@QEAAXXZ
#include "Actor_6cc930.h"

// Adds one to a counter of the process if that counter has been started. Does nothing without a process.
void Actor_6cc930::Function6cc930()
{
    if (currentProcess) {
        Function7285f0(currentProcess);
    }
}
