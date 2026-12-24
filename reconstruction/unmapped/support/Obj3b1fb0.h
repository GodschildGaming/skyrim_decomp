// Source exposure: mixed (CrashLogger PDB types; the pinned image listing).
// Code origin: adapted from the matched twin 0x4f7680 (skyrim_shared/pathfinding/PathingRequestFlyOrbit), whose instructions are the same; the types, offsets and callees follow this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// NiPoint3: CRASHLOGGER_PDB(59818@2026.10.24)
// Obj3b1fb0, Function3b1fb0, unk00, unk28, a_point: GUESS(low) STANDIN; the owner class is not identified, and that the three values are a point is a guess
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../generated/crashlogger_pdb/types/NiPoint3.h"

// A partial view of the class that owns the function.
class Obj3b1fb0
{
public:
    void Function3b1fb0(const NiPoint3& a_point);

    std::uint8_t unk00[0x28];  // 00
    NiPoint3     unk28;        // 28
};
static_assert(offsetof(Obj3b1fb0, unk28) == 0x28, "Obj3b1fb0::unk28 offset");
