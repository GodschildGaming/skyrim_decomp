// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_7_f2.cpp:119
// 0x11fb670 IntersectNavSegmentWithLine2D
// CI hash: 0x11fb670 ?IntersectNavSegmentWithLine2D@@YAXAEBVNiPoint3@@000AEAV1@@Z
// Adapted bodies: IntersectNavSegmentWithLine2D follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_11fb670.h"

// Gives the point where a segment meets a line when both are seen from above. When the line passes the
// segment by, the result is the end of the segment that lies nearer to the meeting point.
void IntersectNavSegmentWithLine2D(const NiPoint3& a_start, const NiPoint3& a_end, const NiPoint3& a_lineStart, const NiPoint3& a_lineEnd, NiPoint3& a_result)
{
    if (a_start == a_end)
    {
        a_result = a_start;
        return;
    }

    float    endSide = SignedArea2D(a_end, a_lineStart, a_lineEnd);
    float    startSide = SignedArea2D(a_start, a_lineStart, a_lineEnd);
    float    part = startSide / (startSide - endSide);
    NiPoint3 hit(a_start);
    hit += (a_end - a_start) * part;
    if (startSide * endSide > 0.0f)
    {
        float startDistance = (hit - a_start).SqrLength();
        float endDistance = (hit - a_end).SqrLength();
        if (!(startDistance >= endDistance))
        {
            a_result = a_start;
        }
        else
        {
            a_result = a_end;
        }
    }
    else
    {
        a_result = hit;
    }
}
