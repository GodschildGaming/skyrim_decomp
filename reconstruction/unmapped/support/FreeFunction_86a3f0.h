// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function86a3f0, Point_86a3f0, x, y, z, a_first, a_second, a_minHeight, a_range, height, dx, dy: GUESS(low) STANDIN
#pragma once

// A point in the world.
struct Point_86a3f0
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(Point_86a3f0) == 0xC, "Point_86a3f0 size");

bool Function86a3f0(const Point_86a3f0& a_first, const Point_86a3f0& a_second, float a_minHeight, float a_range);
