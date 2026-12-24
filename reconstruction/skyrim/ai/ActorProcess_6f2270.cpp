// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: written after the merged twin 0x6f35f0 (leaves/NullSafeFloatSet); the member offset is from the listing of this function.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6f2270 ActorProcess_6f2270::Function6f2270
// CI hash: 0x6f2270 ?Function6f2270@ActorProcess_6f2270@@QEAAXM@Z
// Adapted bodies: the compared body, from its twin 0x6f35f0 (leaves/NullSafeFloatSet.cpp).
#include "ActorProcess_6f2270.h"

// Sets the timer for the next check to talk, if the actor has high process data.
void ActorProcess_6f2270::Function6f2270(float a_value)
{
    if (high) {
        high->checkToTalkTimer = a_value;
    }
}
