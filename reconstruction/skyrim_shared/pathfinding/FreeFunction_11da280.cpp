// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424a0000_0_f2_mnipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:10
// 0x11da280 FindClosestXYPointFunctor
// CI hash: 0x11da280 ?FindClosestXYPointFunctor@@YA_NAEBVNiPoint3@@00AEAV1@AEAM2@Z
// Adapted bodies: FindClosestXYPointFunctor follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_11da280.h"

// Finds the point of a path segment closest to a tall upright line through the given point, so that a
// difference in height counts for little.
bool FindClosestXYPointFunctor(const NiPoint3& a_point, const NiPoint3& a_last, const NiPoint3& a_next, NiPoint3& a_closest, float& a_distance, float& a_percent)
{
    NiPoint3 halfHeight = g_unitZ20ced68 * 180.0f;
    NiPoint3 pointOnLine = a_point;
    float    linePercent;
    BSNavmeshMath::ClosestPointBetweenSegments(a_last, a_next, a_point - halfHeight, a_point + halfHeight, a_percent, a_closest, linePercent, pointOnLine);

    float x = a_closest.x - pointOnLine.x;
    float y = a_closest.y - pointOnLine.y;
    float z = a_closest.z - pointOnLine.z;
    a_distance = sqrtf(x * x + y * y + z * z);
    return true;
}
