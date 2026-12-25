// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// SquaredDistanceToSegment_11fd2a0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// PointZ_11fd2a0, x, y, z, a_point, a_center, a_halfHeight: GUESS(low); the distance from a point to an upright segment
#pragma once

#include <cstdint>


// A point in space.
struct PointZ_11fd2a0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// Returns the squared distance from a point to the upright segment that reaches a half height above and below the centre.
float SquaredDistanceToSegment_11fd2a0(const PointZ_11fd2a0& a_point, const PointZ_11fd2a0& a_center, float a_halfHeight);
