// Source exposure: mixed (sibling source through the merged twin; community headers; the pinned image listing).
// Code origin: adapted from the merged twin 0x6d5350 (reconstruction/skyrim_shared/actors/Actor_6767b0.cpp), which follows fo4-private@1b765c70 src/Game/AI/Actor_Magic.cpp:463 (author-permission); checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6f4460 ActorProcess_6f4460::IsInCastPowerList
// CI hash: 0x6f4460 ?IsInCastPowerList@ActorProcess_6f4460@@QEBA_NPEBX@Z
// Adapted bodies: IsInCastPowerList, from its twin 0x6d5350 (reconstruction/skyrim_shared/actors/Actor_6767b0.cpp)
#include "ActorProcess_6f4460.h"

// guess: tells whether the power is in the list the high process data keeps.
bool ActorProcess_6f4460::IsInCastPowerList(const void* a_power) const
{
    bool found = false;
    if (high) {
        CastPowerNode6f4460* node = high->castPowers;
        while (node && !found) {
            found = node->power == a_power;
            node = node->next;
        }
    }
    return found;
}
