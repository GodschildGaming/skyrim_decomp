// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: written from the pinned image listing, after the merged twin 0x727080 (reconstruction/skyrim/ai/ActorProcess.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x727040 ActorProcess_727040::Function727040
// CI hash: 0x727040 ?Function727040@ActorProcess_727040@@QEBA_NXZ
// Adapted bodies: the compared body, from its twin 0x727080 (reconstruction/skyrim/ai/ActorProcess.cpp)
#include "ActorProcess_727040.h"

// Returns whether the middle-high process data exists and has its flag unk31E set.
bool ActorProcess_727040::Function727040() const
{
    return middleHigh && middleHigh->unk31E;
}
