// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142560000_3_f2.cpp:51
// 0x12471c0 IsLeftOfClosestEdge12471c0
// CI hash: 0x12471c0 ?IsLeftOfClosestEdge12471c0@@YA_NPEAUNavmeshPolygon12471c0@@AEBVNiPoint3@@@Z
// Adapted bodies: IsLeftOfClosestEdge12471c0 follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_12471c0.h"

// Finds the polygon's edge that is closest to the point and tells whether the point is on its left.
// NOTE: original quirk: a polygon needs at least two corners; with one no edge is chosen, with none the count wraps.
bool IsLeftOfClosestEdge12471c0(NavmeshPolygon12471c0* a_polygon, const NiPoint3& a_location)
{
    float closestDistance = FLT_MAX;
    int   closest = -1;
    for (unsigned int i = 0; i < a_polygon->count - 1; ++i)
    {
        float distance = BSNavmeshMath::DistanceFromSegment(a_location, a_polygon->points[i], a_polygon->points[i + 1], nullptr, nullptr);
        if (distance < closestDistance)
        {
            closestDistance = distance;
            closest = i;
        }
    }
    return BSNavmeshMath::IsPointLeft(a_polygon->points[closest], a_polygon->points[closest + 1], a_location);
}
