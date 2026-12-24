// Source exposure: mixed (the executable's run-time type information; the pinned image listing; declarations through the included header).
// Code origin: reconstructed from the pinned image listing; the body is adapted from the twin 0x1573b0.
// SPDX-License-Identifier: CC0-1.0
// 0x3f6fe0 ZoneEntry_3f6fe0::Function3f6fe0
// CI hash: 0x3f6fe0 ?Function3f6fe0@ZoneEntry_3f6fe0@@QEBAIXZ
// Adapted bodies: the compared body, from its twin 0x1573b0 (reconstruction/skyrim_shared/extradata/ExtraDataList.cpp).
#include "ZoneEntry_3f6fe0.h"

// Counts the entries in the zone's list.
std::uint32_t ZoneEntry_3f6fe0::Function3f6fe0() const
{
    std::uint32_t count = 0;
    for (const Obj3f7720::SubNode* node = subHead; node; node = node->next) {
        ++count;
    }
    return count;
}
