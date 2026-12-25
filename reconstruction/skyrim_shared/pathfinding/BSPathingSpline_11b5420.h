// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424d0000_6_f2.cpp:7
// Adapted bodies: none.
// BSPathingSpline, FindTangentAndAccelerationOnSpline, SplineDelta, fOneOverDeltaSqrXYLength: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// c0, c1, c2, c3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_parameter, a_tangent, a_acceleration: GUESS(low) STANDIN
#pragma once

#include <cfloat>

#include "gamebryo/nimain/NiPoint3_f23b90.h"

// A cubic path segment.
class BSPathingSpline
{
public:
    void FindTangentAndAccelerationOnSpline(float a_parameter, NiPoint3& a_tangent, NiPoint3& a_acceleration) const;

    NiPoint3 c3;                        // 00
    NiPoint3 c2;                        // 0C
    NiPoint3 c1;                        // 18
    NiPoint3 c0;                        // 24
    NiPoint3 SplineDelta;               // 30
    float    fOneOverDeltaSqrXYLength;  // 3C, FLT_MAX for a segment without a horizontal length
};
static_assert(sizeof(BSPathingSpline) == 0x40, "BSPathingSpline size");
