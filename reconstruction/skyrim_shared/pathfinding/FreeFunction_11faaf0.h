// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_6_f2.cpp:265
// Adapted bodies: SignedArea2D follows the cited sibling.
// IntersectSegments11faaf0, SignedArea2D: GUESS(low) STANDIN
// NiPoint2: declared in BSNavmeshMath_11f89b0.h
// a_origin, a_a, a_b, a_firstStart, a_firstEnd, a_secondStart, a_secondEnd, a_intersection: GUESS(low) STANDIN
#pragma once

#include "skyrim_shared/pathfinding/BSNavmeshMath_11f89b0.h"

// Twice the area of a triangle; the sign tells on which side of the line to a the point b lies.
inline float SignedArea2D(const NiPoint2& a_origin, const NiPoint2& a_a, const NiPoint2& a_b)
{
    return (a_a.x - a_origin.x) * (a_b.y - a_origin.y) - (a_a.y - a_origin.y) * (a_b.x - a_origin.x);
}

bool IntersectSegments11faaf0(const NiPoint2& a_firstStart, const NiPoint2& a_firstEnd, const NiPoint2& a_secondStart, const NiPoint2& a_secondEnd, NiPoint2& a_intersection);
