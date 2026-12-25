// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included header).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_4_f2_mnipoint3.cpp:52
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_4_f2_mnipoint3ops-nipoint3.cpp:9
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1424c5100.cpp:1
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_7_f2.cpp:17
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_8_f2_mnipoint3copy-nipoint3math-nipoint3.cpp:10
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_9_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp:11
// 0x11f89b0 BSNavmeshMath::GetInnerAngle
// CI hash: 0x11f89b0 ?GetInnerAngle@BSNavmeshMath@@SAMAEBVNiPoint3@@00@Z
// 0x11f8aa0 BSNavmeshMath::GetFullXYAngle
// CI hash: 0x11f8aa0 ?GetFullXYAngle@BSNavmeshMath@@SAMAEBVNiPoint3@@00_N@Z
// 0x11f8c70 BSNavmeshMath::Get2DBaryCentricCoord
// CI hash: 0x11f8c70 ?Get2DBaryCentricCoord@BSNavmeshMath@@SA_NAEBVNiPoint3@@000AEAV2@@Z
// 0x11f8db0 BSNavmeshMath::Get2DBaryCentricCoord
// CI hash: 0x11f8db0 ?Get2DBaryCentricCoord@BSNavmeshMath@@SA_NAEBVNiPoint2@@000AEAVNiPoint3@@@Z
// 0x11fb060 BSNavmeshMath::LineToLineSegment2DIntersection
// CI hash: 0x11fb060 ?LineToLineSegment2DIntersection@BSNavmeshMath@@SA_NAEBVNiPoint3@@000PEAV2@@Z
// 0x11fc1d0 BSNavmeshMath::ComputeTriangleNormalAndXYArea
// CI hash: 0x11fc1d0 ?ComputeTriangleNormalAndXYArea@BSNavmeshMath@@SAXAEBVNiPoint3@@00PEAV2@PEAM@Z
// 0x11fcfc0 BSNavmeshMath::RaySphereIntersection
// CI hash: 0x11fcfc0 ?RaySphereIntersection@BSNavmeshMath@@SAIAEBVNiPoint3@@00MAEAM1@Z
// Adapted bodies: all seven follow the cited functions of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSNavmeshMath_11f89b0.h"

// The angle at the centre between the directions to two points, in degrees.
float BSNavmeshMath::GetInnerAngle(const NiPoint3& a_center, const NiPoint3& a_first, const NiPoint3& a_second)
{
    const NiPoint3 first(a_first.x - a_center.x, a_first.y - a_center.y, a_first.z - a_center.z);
    const NiPoint3 second(a_second.x - a_center.x, a_second.y - a_center.y, a_second.z - a_center.z);
    const float    firstLength = sqrtf(first.y * first.y + first.x * first.x + first.z * first.z);
    const float    secondLength = sqrtf(second.x * second.x + second.y * second.y + second.z * second.z);
    const float    dot = first.x * second.x + first.y * second.y + first.z * second.z;

    float cosine = dot / (firstLength * secondLength);
    if (cosine > 1.0f)
    {
        cosine = 1.0f;
    }
    else if (cosine < -1.0f)
    {
        cosine = -1.0f;
    }
    return acosf(cosine) * g_degreesPerRadian182480c;
}

// The angle in the XY plane from the first to the second point around the centre, over the full circle: the
// inner angle, or what is missing to a full turn when the second point lies on the other side than asked for.
float BSNavmeshMath::GetFullXYAngle(const NiPoint3& a_center, const NiPoint3& a_first, const NiPoint3& a_second, bool a_left)
{
    const NiPoint3 first(a_first.x - a_center.x, a_first.y - a_center.y, 0.0f);
    const NiPoint3 second(a_second.x - a_center.x, a_second.y - a_center.y, 0.0f);
    const float    dot = Dot3(first, second);
    const float    lengths = Length3(first) * Length3(second);

    float cosine = dot / lengths;
    if (cosine > 1.0f)
    {
        cosine = 1.0f;
    }
    else if (cosine < -1.0f)
    {
        cosine = -1.0f;
    }

    const float angle = acosf(cosine) * g_degreesPerRadian182480c;
    const float side = first.x * second.y - first.y * second.x;
    if ((side != 0.0f && a_left && side < 0.0f) || (!a_left && side > 0.0f))
    {
        return 360.0f - angle;
    }
    return angle;
}

// The barycentric coordinates of a location in a triangle, seen from above; false for a triangle without an area.
bool BSNavmeshMath::Get2DBaryCentricCoord(const NiPoint2& a_v0, const NiPoint2& a_v1, const NiPoint2& a_v2, const NiPoint2& a_location, NiPoint3& a_coord)
{
    const float determinant = (a_v1.x - a_v0.x) * (a_v2.y - a_v0.y) - (a_v2.x - a_v0.x) * (a_v1.y - a_v0.y);
    if (determinant == 0.0f)
    {
        return false;
    }
    const float inverse = 1.0f / determinant;
    a_coord.x = ((a_v1.x - a_location.x) * (a_v2.y - a_location.y) - (a_v2.x - a_location.x) * (a_v1.y - a_location.y)) * inverse;
    a_coord.y = ((a_v2.x - a_location.x) * (a_v0.y - a_location.y) - (a_v2.y - a_location.y) * (a_v0.x - a_location.x)) * inverse;
    a_coord.z = ((a_v1.y - a_location.y) * (a_v0.x - a_location.x) - (a_v0.y - a_location.y) * (a_v1.x - a_location.x)) * inverse;
    return true;
}

// The same for points in space, whose heights do not count.
bool BSNavmeshMath::Get2DBaryCentricCoord(const NiPoint3& a_v0, const NiPoint3& a_v1, const NiPoint3& a_v2, const NiPoint3& a_location, NiPoint3& a_coord)
{
    return Get2DBaryCentricCoord(NiPoint2(a_v0.x, a_v0.y), NiPoint2(a_v1.x, a_v1.y), NiPoint2(a_v2.x, a_v2.y), NiPoint2(a_location.x, a_location.y), a_coord);
}

// Tells whether a line crosses a segment when both are seen from above, and gives the point on the line.
bool BSNavmeshMath::LineToLineSegment2DIntersection(const NiPoint3& a_lineStart, const NiPoint3& a_lineEnd, const NiPoint3& a_segmentStart, const NiPoint3& a_segmentEnd,
                                                    NiPoint3* a_intersection)
{
    const NiPoint3 line(a_lineEnd.x - a_lineStart.x, a_lineEnd.y - a_lineStart.y, a_lineEnd.z - a_lineStart.z);
    const NiPoint3 segment(a_segmentEnd.x - a_segmentStart.x, a_segmentEnd.y - a_segmentStart.y, a_segmentEnd.z - a_segmentStart.z);
    const float    determinant = line.x * segment.y - line.y * segment.x;
    if (determinant == 0.0f)
    {
        return false;
    }

    const NiPoint3 offset(a_segmentStart.x - a_lineStart.x, a_segmentStart.y - a_lineStart.y, a_segmentStart.z - a_lineStart.z);
    const float    inverse = 1.0f / determinant;
    const float    segmentPart = (offset.x * line.y - offset.y * line.x) * inverse;
    if (segmentPart >= 0.0f && segmentPart <= 1.0f)
    {
        const float linePart = (offset.x * segment.y - offset.y * segment.x) * inverse;
        if (a_intersection)
        {
            const NiPoint3 point = line * linePart + a_lineStart;
            a_intersection->z = point.z;
            a_intersection->x = point.x;
            a_intersection->y = point.y;
        }
        return true;
    }
    return false;
}

// The unit normal of a triangle, zero when it has no area, and the area it covers seen from above.
void BSNavmeshMath::ComputeTriangleNormalAndXYArea(const NiPoint3& a_v0, const NiPoint3& a_v1, const NiPoint3& a_v2, NiPoint3* a_normal, float* a_area)
{
    NiPoint3 firstEdge(a_v1.x - a_v0.x, a_v1.y - a_v0.y, a_v1.z - a_v0.z);
    NiPoint3 secondEdge(a_v2.x - a_v0.x, a_v2.y - a_v0.y, a_v2.z - a_v0.z);
    NiPoint3 normal = UnitCross(firstEdge, secondEdge);
    *a_normal = normal;

    // The area counts only the flat parts of the edges.
    firstEdge.z = 0.0f;
    secondEdge.z = 0.0f;
    *a_area = Length3(firstEdge.Cross(secondEdge)) * 0.5f;
}

// Where a ray enters and leaves the circle around the centre of a sphere, seen from above, as parts of the
// ray's delta; returns the number of crossings found and leaves the largest number when it misses.
unsigned int BSNavmeshMath::RaySphereIntersection(const NiPoint3& a_rayStart, const NiPoint3& a_rayDelta, const NiPoint3& a_sphereCenter, float a_sphereRadius, float& a_enter,
                                                  float& a_exit)
{
    a_enter = FLT_MAX;
    a_exit = FLT_MAX;
    float        deltaX = a_rayDelta.x;
    float        deltaY = a_rayDelta.y;
    float        x = a_rayStart.x - a_sphereCenter.x;
    float        y = a_rayStart.y - a_sphereCenter.y;
    float        a = deltaX * deltaX + deltaY * deltaY;
    float        b = (x * deltaX + y * deltaY) * 2.0f;
    float        discriminant = b * b - 4.0f * a * (x * x + y * y - a_sphereRadius * a_sphereRadius);
    unsigned int crossings = 0;
    if (discriminant > 0.0f)
    {
        float inverse = 1.0f / (2.0f * a);
        float root = sqrtf(discriminant);
        a_enter = (-b - root) * inverse;
        a_exit = (root - b) * inverse;
        crossings = 2;
    }
    return crossings;
}
