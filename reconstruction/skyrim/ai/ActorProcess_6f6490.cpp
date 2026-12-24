// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: written after the merged twin 0x6f6fe0 (skyrim/ai/ActorProcess_6f5120); the member offset is from the listing of this function.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6f6490 ActorProcess_6f6490::Function6f6490
// CI hash: 0x6f6490 ?Function6f6490@ActorProcess_6f6490@@QEBA_KXZ
// Adapted bodies: the compared body, from its twin 0x6f6fe0 (skyrim/ai/ActorProcess_6f5120.cpp).
#include "ActorProcess_6f6490.h"

// Returns the value at 0x2D0 of the high process data, or zero when the actor has none.
std::uint64_t ActorProcess_6f6490::Function6f6490() const
{
    return high ? high->unk2D0 : 0;
}
