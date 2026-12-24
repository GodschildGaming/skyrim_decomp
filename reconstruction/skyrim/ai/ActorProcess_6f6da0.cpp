// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: written from the pinned image listing, after the merged twin 0x6f7190 (reconstruction/leaves/NullSafeBoolGet.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6f6da0 ActorProcess_6f6da0::Function6f6da0
// CI hash: 0x6f6da0 ?Function6f6da0@ActorProcess_6f6da0@@QEBA_NXZ
// Adapted bodies: the compared body, from its twin 0x6f7190 (reconstruction/leaves/NullSafeBoolGet.cpp)
#include "ActorProcess_6f6da0.h"

// Returns whether the high process data exists and has a nonzero unk45C.
bool ActorProcess_6f6da0::Function6f6da0() const
{
    return high && high->unk45C != 0;
}
