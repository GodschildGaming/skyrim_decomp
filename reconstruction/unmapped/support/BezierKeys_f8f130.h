// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// BezierKeys_f8f130::FillDerived, BezierKeys_f8f130, BezierKey_f8f130, Point_f8f130: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// x, y, z, time, position, incoming, outgoing, first, second, a_keys, a_count, current, next, i: GUESS(low); computes the two curve coefficients of every position key
#pragma once

#include <cstdint>

// A point or direction in space.
struct Point_f8f130
{
    Point_f8f130(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    Point_f8f130 operator+(const Point_f8f130& a_other) const { return Point_f8f130(x + a_other.x, y + a_other.y, z + a_other.z); }
    Point_f8f130 operator-(const Point_f8f130& a_other) const { return Point_f8f130(x - a_other.x, y - a_other.y, z - a_other.z); }
    Point_f8f130 operator*(float a_scale) const { return Point_f8f130(a_scale * x, a_scale * y, a_scale * z); }
    Point_f8f130& operator=(const Point_f8f130& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A position key with its tangents and curve coefficients.
struct BezierKey_f8f130
{
    float        time;      // 00
    Point_f8f130 position;  // 04
    Point_f8f130 incoming;  // 10
    Point_f8f130 outgoing;  // 1C
    Point_f8f130 first;     // 28
    Point_f8f130 second;    // 34
};

// No data members: partial view of BezierKeys_f8f130.
struct BezierKeys_f8f130
{
    static void FillDerived(BezierKey_f8f130* a_keys, std::uint32_t a_count);
};
