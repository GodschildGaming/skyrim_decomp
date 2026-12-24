// Source exposure: mixed (the pinned image listing; declarations of merged units; community headers).
// Code origin: adapted from the matched 0x13e3870 (bscore/Unlock13e3870): the guarded call; the class, the callee and the types are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x13e3870 (bscore/Unlock13e3870.cpp)
// 0x6ca4a0 Actor_6ca4a0::SetBeenAttacked
// CI hash: 0x6ca4a0 ?SetBeenAttacked@Actor_6ca4a0@@QEAAX_N@Z
#include "Actor_6ca4a0.h"

// Records in the process whether the actor has been attacked. Does nothing without a process.
void Actor_6ca4a0::SetBeenAttacked(bool a_set)
{
    if (currentProcess) {
        Function725dd0(currentProcess, a_set);
    }
}
