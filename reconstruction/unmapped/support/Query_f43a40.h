// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Query_f43a40::Distance, Query_f43a40, Point_f43a40, Box_f43a40, BoxVolume_f43a40, BallVolume_f43a40: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// unk00, x, y, z, first, second, scale, parameter, a_scalar, a_other, a_point, a_firstVelocity, a_secondVelocity, a_time, center, axis, extent, box, center, moved, SquareDistance: GUESS(low); measures a moving sphere against a moving box
#pragma once

#include <cstdint>

// A point or direction in space.
struct Point_f43a40
{
    Point_f43a40() {}
    Point_f43a40(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    Point_f43a40(const Point_f43a40& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}
    Point_f43a40& operator=(const Point_f43a40& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }
    Point_f43a40& operator*=(float a_scalar)
    {
        x *= a_scalar;
        y *= a_scalar;
        z *= a_scalar;
        return *this;
    }
    Point_f43a40& operator+=(const Point_f43a40& a_other)
    {
        x += a_other.x;
        y += a_other.y;
        z += a_other.z;
        return *this;
    }
    friend Point_f43a40 operator*(float a_scalar, const Point_f43a40& a_point)
    {
        return Point_f43a40(a_scalar * a_point.x, a_scalar * a_point.y, a_scalar * a_point.z);
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// An oriented box.
struct Box_f43a40
{
    Point_f43a40 center;     // 00
    Point_f43a40 axis[3];    // 0C
    float       extent[3];  // 30
};

// Partial view of BoxVolume_f43a40: its box.
struct BoxVolume_f43a40
{
    std::uint64_t unk00;  // 00
    Box_f43a40     box;    // 08
};

// Partial view of BallVolume_f43a40: its centre.
struct BallVolume_f43a40
{
    std::uint64_t unk00;   // 00
    Point_f43a40  center;  // 08
};

float SquareDistance_f44340(const Point_f43a40& a_point, const Box_f43a40& a_box, float& a_first, float& a_second, float& a_third);  // callee at 0xf44340

// Partial view of Query_f43a40: the two shapes and what the distance search leaves behind.
struct Query_f43a40
{
    float Distance(const Point_f43a40& a_firstVelocity, const Point_f43a40& a_secondVelocity, float a_time) const;

    std::uint64_t unk00[8];  // 00
    const BoxVolume_f43a40* first;   // 40
    const BallVolume_f43a40* second;  // 48
    float         scale;      // 50
    mutable float parameter[3];  // 54
};
