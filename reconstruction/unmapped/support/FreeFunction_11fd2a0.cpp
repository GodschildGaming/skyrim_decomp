// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: SquaredDistanceToSegment_11fd2a0.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11fd2a0 SquaredDistanceToSegment_11fd2a0
// CI hash: 0x11fd2a0 ?SquaredDistanceToSegment_11fd2a0@@YAMAEBUPointZ_11fd2a0@@0M@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_9_o2.cpp:65
// Adapted bodies: SquaredDistanceToSegment_11fd2a0.
#include "FreeFunction_11fd2a0.h"

// Below the segment its lower end counts, above it the upper end, and beside it only the flat distance.
float SquaredDistanceToSegment_11fd2a0(const PointZ_11fd2a0& a_point, const PointZ_11fd2a0& a_center, float a_halfHeight)
{
    const float centerZ = a_center.z;
    const float pointZ = a_point.z;
    if (!(pointZ >= centerZ - a_halfHeight)) {
        const float centerX = a_center.x;
        const float centerY = a_center.y;
        const float pointY = a_point.y;
        const float pointX = a_point.x;
        return (centerY - pointY) * (centerY - pointY) + (centerX - pointX) * (centerX - pointX) + (centerZ - a_halfHeight - pointZ) * (centerZ - a_halfHeight - pointZ);
    }
    if (pointZ > centerZ + a_halfHeight) {
        const float centerX = a_center.x;
        const float centerY = a_center.y;
        const float pointY = a_point.y;
        const float pointX = a_point.x;
        return (centerY - pointY) * (centerY - pointY) + (centerX - pointX) * (centerX - pointX) + (centerZ + a_halfHeight - pointZ) * (centerZ + a_halfHeight - pointZ);
    }
    const float pointX = a_point.x;
    const float pointY = a_point.y;
    const float centerY = a_center.y;
    const float centerX = a_center.x;
    return (pointY - centerY) * (pointY - centerY) + (pointX - centerX) * (pointX - centerX);
}
