// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_6_f2.cpp:209
// 0x11fa890 ClosestPointsOnNavLines
// CI hash: 0x11fa890 ?ClosestPointsOnNavLines@@YAXAEBVNiPoint3@@000AEAV1@1@Z
// Adapted bodies: ClosestPointsOnNavLines follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_11fa890.h"

// Finds the points where two lines in space come closest to each other. For parallel lines the first line's
// start is kept and only its counterpart is looked up.
void ClosestPointsOnNavLines(const NiPoint3& a_firstStart, const NiPoint3& a_firstEnd, const NiPoint3& a_secondStart, const NiPoint3& a_secondEnd, NiPoint3& a_firstPoint,
                             NiPoint3& a_secondPoint)
{
    NiPoint3 first(a_firstEnd.x - a_firstStart.x, a_firstEnd.y - a_firstStart.y, a_firstEnd.z - a_firstStart.z);
    NiPoint3 second(a_secondEnd.x - a_secondStart.x, a_secondEnd.y - a_secondStart.y, a_secondEnd.z - a_secondStart.z);
    NiPoint3 between(a_firstStart.x - a_secondStart.x, a_firstStart.y - a_secondStart.y, a_firstStart.z - a_secondStart.z);

    float firstSquared = first.Dot(first);
    float mixed = first.Dot(second);
    float secondSquared = second.Dot(second);
    float firstBetween = first.Dot(between);
    float secondBetween = second.Dot(between);
    float determinant = firstSquared * secondSquared - mixed * mixed;
    float firstPart, secondPart;
    if (determinant < 1.0e-7f)
    {
        firstPart = 0.0f;
        secondPart = mixed > secondSquared ? firstBetween / mixed : secondBetween / secondSquared;
    }
    else
    {
        float inverse = 1.0f / determinant;
        firstPart = (mixed * secondBetween - secondSquared * firstBetween) * inverse;
        secondPart = (firstSquared * secondBetween - mixed * firstBetween) * inverse;
    }
    a_firstPoint = a_firstStart + first * firstPart;
    a_secondPoint = a_secondStart + second * secondPart;
}
