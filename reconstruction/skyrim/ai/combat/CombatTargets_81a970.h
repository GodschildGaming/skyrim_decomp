// Source exposure: mixed (sibling declarations and CrashLogger names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// CombatTargets_81a970, CombatTarget_81a970, Find, GetSeenLocation, GetLastLocation, targets, count, handle, seenLocation, lastLocation, unk00, unk04, unk08, unk10, unk40, a_object, a_out, a_handle, CopyLocation, a_to, a_from, target, match, known, i: GUESS(low) STANDIN
// BGSWorldLocation: from skyrim_shared/forms/BGSWorldLocation_2a0ef0.h, labelled there
// BSHandleSource, BSPointerHandleManagerInterface, BSPointerHandleManagerInterface::Function687400: from bscore/BSPointerHandleManagerInterface_687400.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSPointerHandleManagerInterface_687400.h"
#include "../../../skyrim_shared/forms/BGSWorldLocation_2a0ef0.h"

// What a combat group knows about one target.
struct CombatTarget_81a970
{
    std::uint32_t    handle;        // 00
    std::uint32_t    unk04;         // 04
    std::uint64_t    unk08;         // 08
    BGSWorldLocation lastLocation;  // 10
    BGSWorldLocation seenLocation;  // 28
    std::uint8_t     unk40[0x68];   // 40
};
static_assert(offsetof(CombatTarget_81a970, seenLocation) == 0x28, "CombatTarget_81a970::seenLocation offset");
static_assert(sizeof(CombatTarget_81a970) == 0xA8, "CombatTarget_81a970 size");

// Copies a location field by field.
inline void CopyLocation(BGSWorldLocation& a_to, const BGSWorldLocation& a_from)
{
    a_to.Point.x = a_from.Point.x;
    a_to.Point.y = a_from.Point.y;
    a_to.Point.z = a_from.Point.z;
    a_to.pSpace = a_from.pSpace;
}

// The targets of a combat group.
class CombatTargets_81a970
{
public:
    bool GetSeenLocation(BSHandleSource* a_object, BGSWorldLocation& a_out) const;
    bool GetLastLocation(BSHandleSource* a_object, BGSWorldLocation& a_out) const;

    // The entry of a target, or null when the group does not know it.
    const CombatTarget_81a970* Find(const std::uint32_t& a_handle) const
    {
        const CombatTarget_81a970* match = nullptr;
        for (std::uint32_t i = 0; i < count; ++i) {
            const CombatTarget_81a970* target = &targets[i];
            if (target->handle == a_handle) {
                match = target;
                break;
            }
        }
        return match;
    }

    std::uint64_t        unk00;    // 00
    CombatTarget_81a970* targets;  // 08
    std::uint64_t        unk10;    // 10
    std::uint32_t        count;    // 18
};
static_assert(offsetof(CombatTargets_81a970, count) == 0x18, "CombatTargets_81a970::count offset");
