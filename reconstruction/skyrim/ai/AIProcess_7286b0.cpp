// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: written from the pinned image listing, after the merged twin 0x728580 (reconstruction/skyrim/ai/ActorProcess.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7286b0 AIProcess_7286b0::Function7286b0
// CI hash: 0x7286b0 ?Function7286b0@AIProcess_7286b0@@QEBA_NXZ
// Adapted bodies: the compared body, from its twin 0x728580 (reconstruction/skyrim/ai/ActorProcess.cpp)
#include "AIProcess_7286b0.h"

// Returns whether the middle-high process data exists and marks a deferred kill.
bool AIProcess_7286b0::Function7286b0() const
{
    return middleHigh && middleHigh->inDeferredKill;
}
