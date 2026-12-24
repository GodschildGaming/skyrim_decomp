// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: written after the merged twin 0x6f35f0 (leaves/NullSafeFloatSet); the member offset is from the listing of this function.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6f3ca0 ActorProcess_6f3ca0::Function6f3ca0
// CI hash: 0x6f3ca0 ?Function6f3ca0@ActorProcess_6f3ca0@@QEAAXM@Z
// Adapted bodies: the compared body, from its twin 0x6f35f0 (leaves/NullSafeFloatSet.cpp).
#include "ActorProcess_6f3ca0.h"

// Sets the timer that clears the talk-to list, if the actor has high process data.
void ActorProcess_6f3ca0::Function6f3ca0(float a_value)
{
    if (high) {
        high->clearTalkToListTimer = a_value;
    }
}
