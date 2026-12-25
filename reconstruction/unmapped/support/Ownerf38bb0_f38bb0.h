// Source exposure: mixed (binary-analysis of the pinned image; declarations in gamebryo/nimain/NiNode_ee1330.h, unmapped/support/Ownerf46b40_f46b40.h and unmapped/support/Calleef46c30.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerf38bb0, Ownerf38bb0::Functionf38bb0, Firstf38bb0, Secondf38bb0, unk00, unk08, unk14, unk3C, segment, center: GUESS(low) STANDIN; only what the code uses is declared
// a_time, a_first, a_firstVelocity, a_second, a_secondVelocity, difference, distance, parameter, otherParameter, moving, radius: GUESS(low)
// NiPoint3, ZERO, operator-=, operator*, operator==: from gamebryo/nimain/NiNode_ee1330.h, labelled there
// Segmentf46c30, Calleef46c30, Calleef46c30::SqrDistance: from unmapped/support/Calleef46c30.h, labelled there
// origin, direction, Ownerf46b40, SqrDistance: from unmapped/support/Ownerf46b40_f46b40.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Ownerf46b40_f46b40.h"
#include "Calleef46c30.h"

struct Firstf38bb0
{
    std::uint8_t  unk00[0x24];  // 00
    Segmentf46c30 segment;      // 24
    float         unk3C;        // 3C
};
static_assert(offsetof(Firstf38bb0, segment) == 0x24, "segment offset");
static_assert(offsetof(Firstf38bb0, unk3C) == 0x3C, "unk3C offset");

struct Secondf38bb0
{
    std::uint8_t unk00[0x8];  // 00
    NiPoint3     center;      // 08
    float        unk14;       // 14
};
static_assert(offsetof(Secondf38bb0, center) == 0x08, "center offset");
static_assert(offsetof(Secondf38bb0, unk14) == 0x14, "unk14 offset");

// Only the compared function is declared; the class that owns it is not known.
class Ownerf38bb0
{
public:
    // guess: whether the two shapes come within unk3C plus unk14 of each other while they move. With equal
    // velocities the second's center is tested against the first's segment; otherwise the segment that the center
    // covers relative to the first during a_time is tested against it.
    static bool Functionf38bb0(float a_time, const Firstf38bb0& a_first, const NiPoint3& a_firstVelocity,
        const Secondf38bb0& a_second, const NiPoint3& a_secondVelocity);  // compared: 0xf38bb0
};
