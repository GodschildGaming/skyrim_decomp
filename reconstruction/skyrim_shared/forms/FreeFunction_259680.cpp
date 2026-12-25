// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names; the public New Vegas sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_6_f2.cpp:55
// 0x259680 SegmentsIntersect
// CI hash: 0x259680 ?SegmentsIntersect@@YA_NPEBVTESRegionPoint2595a0@@000@Z
// Adapted bodies: SegmentsIntersect follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_259680.h"
// Rejects segments whose extents do not overlap, then checks where the two lines cross.
// NOTE: original quirk: parallel segments with overlapping extents count as crossing.
bool SegmentsIntersect(const TESRegionPoint2595a0* a_start, const TESRegionPoint2595a0* a_end,
                       const TESRegionPoint2595a0* a_otherStart, const TESRegionPoint2595a0* a_otherEnd)
{
    if (!a_start || !a_end || !a_otherStart || !a_otherEnd)
    {
        return false;
    }

    float low;
    float high;

    const float ax = a_end->x - a_start->x;
    const float bx = a_otherStart->x - a_otherEnd->x;
    if (ax < 0.0f)
    {
        low = a_end->x;
        high = a_start->x;
    }
    else
    {
        high = a_end->x;
        low = a_start->x;
    }
    if (bx > 0.0f)
    {
        if (high < a_otherEnd->x || a_otherStart->x < low)
        {
            return false;
        }
    }
    else
    {
        if (high < a_otherStart->x || a_otherEnd->x < low)
        {
            return false;
        }
    }

    const float ay = a_end->y - a_start->y;
    const float by = a_otherStart->y - a_otherEnd->y;
    if (ay < 0.0f)
    {
        low = a_end->y;
        high = a_start->y;
    }
    else
    {
        high = a_end->y;
        low = a_start->y;
    }
    if (by > 0.0f)
    {
        if (high < a_otherEnd->y || a_otherStart->y < low)
        {
            return false;
        }
    }
    else
    {
        if (high < a_otherStart->y || a_otherEnd->y < low)
        {
            return false;
        }
    }

    // Both positions along the segments, scaled by the determinant so that no division is needed.
    const float cx = a_start->x - a_otherStart->x;
    const float cy = a_start->y - a_otherStart->y;
    const float determinant = ay * bx - ax * by;
    const float otherPosition = ax * cy - ay * cx;
    const float position = by * cx - bx * cy;
    if (determinant == 0.0f)
    {
        return true;
    }
    if (determinant > 0.0f)
    {
        if (position < 0.0f || position > determinant)
        {
            return false;
        }
        if (otherPosition < 0.0f || otherPosition > determinant)
        {
            return false;
        }
    }
    else
    {
        if (position > 0.0f || position < determinant)
        {
            return false;
        }
        if (otherPosition > 0.0f || otherPosition < determinant)
        {
            return false;
        }
    }
    return true;
}
