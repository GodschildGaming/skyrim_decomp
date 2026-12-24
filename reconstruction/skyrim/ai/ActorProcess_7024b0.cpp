// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: written after the merged twin 0x702470 (leaves/NullSafeFloatSet); the member offset is from the listing of this function.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7024b0 ActorProcess_7024b0::Function7024b0
// CI hash: 0x7024b0 ?Function7024b0@ActorProcess_7024b0@@QEAAXM@Z
// Adapted bodies: the compared body, from its twin 0x702470 (leaves/NullSafeFloatSet.cpp).
#include "ActorProcess_7024b0.h"

// Sets the y part of the animation angle change, if the actor has high process data.
void ActorProcess_7024b0::Function7024b0(float a_value)
{
    if (high) {
        high->animationAngleMod.y = a_value;
    }
}
