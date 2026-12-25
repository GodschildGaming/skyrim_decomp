// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_c_f2.cpp:162
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_0_f2.cpp:155
// NiSqrDistance, Compute: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include "NiBoundingVolume_f3a140.h"

// Squared distances between simple shapes. The out-parameters locate the closest point of each shape.
class NiSqrDistance
{
public:
    static float Compute(const NiPoint3& a_point, const NiBox& a_box, float& a_boxParam0, float& a_boxParam1,
        float& a_boxParam2);
    static float Compute(const NiSegment& a_segment, const NiTrigon& a_triangle, float& a_segmentParam,
        float& a_triangleParam0, float& a_triangleParam1);  // callee at 0xf4a0d0
    static float Compute(const NiPoint3& a_point, const NiTrigon& a_triangle, float& a_triangleParam0,
        float& a_triangleParam1);  // callee at 0xf47490
};
