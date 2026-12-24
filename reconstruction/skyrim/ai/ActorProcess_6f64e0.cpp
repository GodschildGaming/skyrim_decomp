// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: written from the pinned image listing, after the merged twin 0x6f6380 (reconstruction/skyrim/ai/ActorProcess_6f5120.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6f64e0 ActorProcess_6f64e0::Function6f64e0
// CI hash: 0x6f64e0 ?Function6f64e0@ActorProcess_6f64e0@@QEBA_NXZ
// Adapted bodies: the compared body, from its twin 0x6f6380 (reconstruction/skyrim/ai/ActorProcess_6f5120.cpp)
#include "ActorProcess_6f64e0.h"

// Returns whether the high process data exists and has a nonzero unk453.
bool ActorProcess_6f64e0::Function6f64e0() const
{
    return high && high->unk453 != 0;
}
