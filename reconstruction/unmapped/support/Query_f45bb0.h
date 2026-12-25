// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Query_f45bb0::Distance, Query_f45bb0, Point_f45bb0, Segment_f45bb0, CapsuleVolume_f45bb0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// unk00, x, y, z, first, second, scale, parameter, a_scalar, a_other, a_point, a_firstVelocity, a_secondVelocity, a_time, origin, direction, segment, one, two, a_alongFirst, a_alongSecond, SquareDistance: GUESS(low); measures two moving capsules against each other
#pragma once

#include <cstdint>

// A point or direction in space.
struct Point_f45bb0
{
    Point_f45bb0() {}
    Point_f45bb0(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    Point_f45bb0(const Point_f45bb0& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}
    Point_f45bb0& operator=(const Point_f45bb0& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }
    Point_f45bb0& operator*=(float a_scalar)
    {
        x *= a_scalar;
        y *= a_scalar;
        z *= a_scalar;
        return *this;
    }
    Point_f45bb0& operator+=(const Point_f45bb0& a_other)
    {
        x += a_other.x;
        y += a_other.y;
        z += a_other.z;
        return *this;
    }
    Point_f45bb0 operator*(float a_scalar) const { return Point_f45bb0(x * a_scalar, y * a_scalar, z * a_scalar); }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A segment given by one end and the step to the other.
struct Segment_f45bb0
{
    Point_f45bb0 origin;     // 00
    Point_f45bb0 direction;  // 0C
};

// Partial view of CapsuleVolume_f45bb0: its segment.
struct CapsuleVolume_f45bb0
{
    std::uint32_t unk00[9];  // 00
    Segment_f45bb0 segment;   // 24
};

float SquareDistance_f46c30(const Segment_f45bb0& a_first, const Segment_f45bb0& a_second, float& a_alongFirst, float& a_alongSecond);  // callee at 0xf46c30

// Partial view of Query_f45bb0: the two shapes and what the distance search leaves behind.
struct Query_f45bb0
{
    float Distance(const Point_f45bb0& a_firstVelocity, const Point_f45bb0& a_secondVelocity, float a_time) const;

    std::uint64_t unk00[8];  // 00
    const CapsuleVolume_f45bb0* first;   // 40
    const CapsuleVolume_f45bb0* second;  // 48
    float         scale;      // 50
    mutable float parameter[2];  // 54
};
