// Source exposure: mixed (binary-analysis of the pinned image; the NiPoint3 declaration in gamebryo/nimain/NiNode_ee1330.h and the declaration in unmapped/support/Calleef46c30.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerf46b40, SqrDistance, origin, direction, a_point, a_segment, a_fraction, difference, lengthSquared: GUESS(low)
// NiPoint3, operator-, operator-=, operator*, Dot, SqrLength: from gamebryo/nimain/NiNode_ee1330.h, labelled there
// Segmentf46c30: from unmapped/support/Calleef46c30.h, labelled there
// Adapted bodies: none.
#pragma once

#include <cstddef>

#include "Calleef46c30.h"
#include "gamebryo/nimain/NiNode_ee1330.h"

// A segment: its start and the step from there to its end.
struct Segmentf46c30
{
    NiPoint3 origin;     // 00
    NiPoint3 direction;  // 0C
};
static_assert(offsetof(Segmentf46c30, direction) == 0x0C, "direction offset");
static_assert(sizeof(Segmentf46c30) == 0x18, "Segmentf46c30 size");

class Ownerf46b40
{
public:
    // Returns the squared distance from the point to the segment and gives the fraction of the way along the segment,
    // from 0 to 1, at which the closest point lies.
    static float SqrDistance(const NiPoint3& a_point, const Segmentf46c30& a_segment, float& a_fraction);  // compared: 0xf46b40
};
