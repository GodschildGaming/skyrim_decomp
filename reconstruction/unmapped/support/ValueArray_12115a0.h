// Source exposure: mixed (the pinned image listing; through the array headers, community declarations and CrashLogger PDB names).
// Code origin: the array template is the one of 0x59af80 (reconstruction/unmapped/support/ValueArray_59af80.h, same change); the element comes from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ValueArray: GUESS(low); the array of the included header
// Element12115a0, unk00, location, unk38, unk40, unk48: GUESS(low) STANDIN; only the step and the destructor call at offset 8 are known
// WarpMember: GUESS(low); the included type with the destructor at 0x11b6ab0
#pragma once

#include <cstddef>
#include <cstdint>

#include "MovementPlannerAgentWarp_7aa870.h"
#include "ValueArray_59af80.h"

struct Element12115a0
{
    std::uint64_t unk00;     // 00
    WarpMember    location;  // 08
    std::uint64_t unk38;     // 38
    std::uint64_t unk40;     // 40
    std::uint64_t unk48;     // 48
};
static_assert(offsetof(Element12115a0, location) == 0x8, "location offset");

static_assert(sizeof(Element12115a0) == 0x50, "the step between two elements");

extern template class ValueArray<Element12115a0>;
