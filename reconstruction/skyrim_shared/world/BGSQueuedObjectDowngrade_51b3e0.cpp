// Source exposure: mixed (pinned image listing and run-time type information; labelled declarations of the merged header).
// Code origin: original reconstruction from the pinned listing and labelled declarations.
// SPDX-License-Identifier: CC0-1.0
// 0x51b3e0 BGSQueuedObjectDowngrade_51b3e0::IsOwnerFlagSet
// CI hash: 0x51b3e0 ?IsOwnerFlagSet@BGSQueuedObjectDowngrade_51b3e0@@QEBA_NXZ
// Adapted bodies: the compared body, from its twin 0x51ad20 (skyrim_shared/world/BGSQueuedTerrainDowngrade_51ad20, same change).
#include "BGSQueuedObjectDowngrade_51b3e0.h"

namespace {
constexpr std::uint32_t kOwnerFlag_51b3e0 = 1u << 6;
}

// Tells whether one state flag of the owner record is set. The commit function of the class clears this flag.
bool BGSQueuedObjectDowngrade_51b3e0::IsOwnerFlagSet() const
{
    return (owner->flags & kOwnerFlag_51b3e0) != 0;
}
