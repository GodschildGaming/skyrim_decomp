// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_7_f2.cpp:107
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_7_f2.cpp:119
// Adapted bodies: SignedArea2D follows the cited sibling.
// SignedArea2D: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IntersectSegments11fb4b0: GUESS(low) STANDIN
// a_origin, a_a, a_b, a_firstStart, a_firstEnd, a_secondStart, a_secondEnd, a_intersection: GUESS(low) STANDIN
#pragma once

#include "gamebryo/nimain/NiPoint3_f23b90.h"

// Twice the area of a triangle seen from above; the sign tells on which side of the line to a the point b lies.
inline float SignedArea2D(const NiPoint3& a_origin, const NiPoint3& a_a, const NiPoint3& a_b)
{
    return (a_a.x - a_origin.x) * (a_b.y - a_origin.y) - (a_a.y - a_origin.y) * (a_b.x - a_origin.x);
}

bool IntersectSegments11fb4b0(const NiPoint3& a_firstStart, const NiPoint3& a_firstEnd, const NiPoint3& a_secondStart, const NiPoint3& a_secondEnd, NiPoint3& a_intersection);
