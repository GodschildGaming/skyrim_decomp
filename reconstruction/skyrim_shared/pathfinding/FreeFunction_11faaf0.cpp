// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_6_f2.cpp:265
// 0x11faaf0 IntersectSegments11faaf0
// CI hash: 0x11faaf0 ?IntersectSegments11faaf0@@YA_NAEBVNiPoint2@@000AEAV1@@Z
// Adapted bodies: IntersectSegments11faaf0 follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_11faaf0.h"

// Tells whether two segments in the plane cross, and gives the point on the first one.
bool IntersectSegments11faaf0(const NiPoint2& a_firstStart, const NiPoint2& a_firstEnd, const NiPoint2& a_secondStart, const NiPoint2& a_secondEnd, NiPoint2& a_intersection)
{
    float atSecondEnd = SignedArea2D(a_secondEnd, a_firstStart, a_firstEnd);
    float atSecondStart = SignedArea2D(a_secondStart, a_firstStart, a_firstEnd);
    if (atSecondStart * atSecondEnd < 0.0f || atSecondStart == 0.0f)
    {
        // The fourth area follows from the other three; a very small one is measured again.
        float atFirstStart = SignedArea2D(a_firstStart, a_secondStart, a_secondEnd);
        float atFirstEnd = atFirstStart + atSecondStart - atSecondEnd;
        if (fabsf(atFirstEnd) < 0.1f)
        {
            atFirstEnd = SignedArea2D(a_firstEnd, a_secondStart, a_secondEnd);
        }
        if (atFirstStart * atFirstEnd <= 0.0f)
        {
            float part = atFirstStart / (atFirstStart - atFirstEnd);
            a_intersection = a_firstStart + (a_firstEnd - a_firstStart) * part;
            return true;
        }
    }
    return false;
}
