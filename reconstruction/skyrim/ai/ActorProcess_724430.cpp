// Source exposure: mixed (the pinned image listing; declarations of merged units; community headers).
// Code origin: adapted from the matched 0x13e3870 (bscore/Unlock13e3870): the guarded call; the class, the callee and the types are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x13e3870 (bscore/Unlock13e3870.cpp)
// 0x724430 ActorProcess_724430::Function724430
// CI hash: 0x724430 ?Function724430@ActorProcess_724430@@QEAAX_N@Z
#include "ActorProcess_724430.h"

// Sets or clears the automatic weapon timer of the middle-high process data. Does nothing without that data.
void ActorProcess_724430::Function724430(bool a_value)
{
    if (middleHigh) {
        Function734340(middleHigh, a_value);
    }
}
