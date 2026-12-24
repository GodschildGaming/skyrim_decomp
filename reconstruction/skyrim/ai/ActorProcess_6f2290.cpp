// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: written from the pinned image listing, after the merged twin 0x6f5120 (reconstruction/skyrim/ai/ActorProcess_6f5120.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6f2290 ActorProcess_6f2290::Function6f2290
// CI hash: 0x6f2290 ?Function6f2290@ActorProcess_6f2290@@QEBA_NXZ
// Adapted bodies: the compared body, from its twin 0x6f5120 (reconstruction/skyrim/ai/ActorProcess_6f5120.cpp)
#include "ActorProcess_6f2290.h"

// Returns whether the high process data exists and has its detectAlert flag set.
bool ActorProcess_6f2290::Function6f2290() const
{
    return high && high->detectAlert;
}
