// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: written from the pinned image listing, after the merged twin 0x7272a0 (reconstruction/skyrim/ai/ActorProcess.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x727480 ActorProcess_727480::Function727480
// CI hash: 0x727480 ?Function727480@ActorProcess_727480@@QEBA_NXZ
// Adapted bodies: the compared body, from its twin 0x7272a0 (reconstruction/skyrim/ai/ActorProcess.cpp)
#include "ActorProcess_727480.h"

// Returns whether the middle-high process data exists and has its flag unk321 set.
bool ActorProcess_727480::Function727480() const
{
    return middleHigh && middleHigh->unk321;
}
