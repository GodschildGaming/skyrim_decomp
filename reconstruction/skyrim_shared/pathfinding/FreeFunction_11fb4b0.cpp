// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_7_f2.cpp:107
// 0x11fb4b0 IntersectSegments11fb4b0
// CI hash: 0x11fb4b0 ?IntersectSegments11fb4b0@@YA_NAEBVNiPoint3@@000AEAV1@@Z
// Adapted bodies: IntersectSegments11fb4b0 follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_11fb4b0.h"

// Tells whether two segments cross when seen from above, and gives the point on the first one.
bool IntersectSegments11fb4b0(const NiPoint3& a_firstStart, const NiPoint3& a_firstEnd, const NiPoint3& a_secondStart, const NiPoint3& a_secondEnd, NiPoint3& a_intersection)
{
    float atSecondEnd = SignedArea2D(a_secondEnd, a_firstStart, a_firstEnd);
    float atSecondStart = SignedArea2D(a_secondStart, a_firstStart, a_firstEnd);
    float atFirstStart = SignedArea2D(a_firstStart, a_secondStart, a_secondEnd);
    float atFirstEnd = SignedArea2D(a_firstEnd, a_secondStart, a_secondEnd);
    if (atSecondEnd * atSecondStart <= 0.0f && atFirstStart * atFirstEnd <= 0.0f && atSecondEnd != 0.0f && atFirstEnd != 0.0f)
    {
        float part = atFirstStart / (atFirstStart - atFirstEnd);
        a_intersection = (a_firstEnd - a_firstStart) * part + a_firstStart;
        return true;
    }
    return false;
}
