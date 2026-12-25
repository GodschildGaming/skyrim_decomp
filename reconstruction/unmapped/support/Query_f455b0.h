// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Query_f455b0::Distance, Query_f455b0, Point_f455b0, Box_f455b0, BoxVolume_f455b0, Segment_f455b0, CapsuleVolume_f455b0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// unk00, x, y, z, first, second, scale, parameter, a_scalar, a_other, a_point, a_firstVelocity, a_secondVelocity, a_time, center, axis, extent, box, origin, direction, segment, along, SquareDistance: GUESS(low); measures a moving capsule against a moving box
#pragma once

#include <cstdint>

// A point or direction in space.
struct Point_f455b0
{
    Point_f455b0() {}
    Point_f455b0(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    Point_f455b0(const Point_f455b0& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}
    Point_f455b0& operator=(const Point_f455b0& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }
    Point_f455b0& operator*=(float a_scalar)
    {
        x *= a_scalar;
        y *= a_scalar;
        z *= a_scalar;
        return *this;
    }
    Point_f455b0& operator+=(const Point_f455b0& a_other)
    {
        x += a_other.x;
        y += a_other.y;
        z += a_other.z;
        return *this;
    }
    friend Point_f455b0 operator*(float a_scalar, const Point_f455b0& a_point)
    {
        return Point_f455b0(a_scalar * a_point.x, a_scalar * a_point.y, a_scalar * a_point.z);
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// An oriented box.
struct Box_f455b0
{
    Point_f455b0 center;     // 00
    Point_f455b0 axis[3];    // 0C
    float       extent[3];  // 30
};

// Partial view of BoxVolume_f455b0: its box.
struct BoxVolume_f455b0
{
    std::uint64_t unk00;  // 00
    Box_f455b0     box;    // 08
};

// A segment given by one end and the step to the other.
struct Segment_f455b0
{
    Point_f455b0 origin;     // 00
    Point_f455b0 direction;  // 0C
};

// Partial view of CapsuleVolume_f455b0: its segment.
struct CapsuleVolume_f455b0
{
    std::uint32_t unk00[9];  // 00
    Segment_f455b0 segment;   // 24
};

float SquareDistance_f44490(const Segment_f455b0& a_segment, const Box_f455b0& a_box, float& a_along, float& a_first, float& a_second, float& a_third);  // callee at 0xf44490

// Partial view of Query_f455b0: the two shapes and what the distance search leaves behind.
struct Query_f455b0
{
    float Distance(const Point_f455b0& a_firstVelocity, const Point_f455b0& a_secondVelocity, float a_time) const;

    std::uint64_t unk00[8];  // 00
    const BoxVolume_f455b0* first;   // 40
    const CapsuleVolume_f455b0* second;  // 48
    float         scale;      // 50
    mutable float parameter[3];  // 54
};
