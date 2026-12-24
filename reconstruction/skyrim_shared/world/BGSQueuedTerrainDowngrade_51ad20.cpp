// Source exposure: mixed (pinned image listing and run-time type information; labelled declarations of the merged header).
// Code origin: original reconstruction from the pinned listing and labelled declarations.
// SPDX-License-Identifier: CC0-1.0
// 0x51ad20 BGSQueuedTerrainDowngrade_51ad20::IsOwnerFlagSet
// CI hash: 0x51ad20 ?IsOwnerFlagSet@BGSQueuedTerrainDowngrade_51ad20@@QEBA_NXZ
// Adapted bodies: none.
#include "BGSQueuedTerrainDowngrade_51ad20.h"

namespace {
constexpr std::uint32_t kOwnerFlag_51ad20 = 1u << 3;
}

// Tells whether one state flag of the owner record is set. The commit function of the class clears this flag.
bool BGSQueuedTerrainDowngrade_51ad20::IsOwnerFlagSet() const
{
    return (owner->flags & kOwnerFlag_51ad20) != 0;
}
