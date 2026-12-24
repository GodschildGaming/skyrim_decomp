// Source exposure: mixed (the pinned image listing; declarations of merged units; community headers).
// Code origin: adapted from the matched 0x13e3870 (bscore/Unlock13e3870): the guarded call; the class, the callee and the types are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x13e3870 (bscore/Unlock13e3870.cpp)
// 0x8f8e70 PlayerCamera_8f8e70::Function8f8e70
// CI hash: 0x8f8e70 ?Function8f8e70@PlayerCamera_8f8e70@@QEAAXXZ
#include "PlayerCamera_8f8e70.h"

// Lets the first-person state forget its camera object. Does nothing without that state.
void PlayerCamera_8f8e70::Function8f8e70()
{
    if (auto* firstPerson = static_cast<FirstPersonState*>(cameraStates[CameraStates::kFirstPerson])) {
        Function8f5410(firstPerson);
    }
}
