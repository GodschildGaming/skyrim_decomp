// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// PointBlend_f060e0::Blend, PointBlend_f060e0, Point_f060e0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// x, y, z, a_points, a_weight, a_target, a_count, other, i: GUESS(low); mixes a run of points with another run by a weight
#pragma once

#include <cstdint>

// A point or direction in space.
struct Point_f060e0
{
    Point_f060e0(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    Point_f060e0& operator=(const Point_f060e0& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }
    Point_f060e0 operator*(float a_scale) const { return Point_f060e0(x * a_scale, y * a_scale, z * a_scale); }
    Point_f060e0 operator+(const Point_f060e0& a_other) const { return Point_f060e0(x + a_other.x, y + a_other.y, z + a_other.z); }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// No data members: partial view of PointBlend_f060e0.
struct PointBlend_f060e0
{
    static void Blend(Point_f060e0* a_points, float a_weight, const Point_f060e0* a_target, std::uint32_t a_count);
};
