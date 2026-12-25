// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Mesh_4be7f0::IsFlat, Mesh_4be7f0, Point_4be7f0, g_flatRatio_18c1508: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// x, y, z, unk00, vertices, SquareLength, Cross, Larger, a_first, a_second, a_third, edge1, edge2, edge3, longest: GUESS(low); tells whether three vertices lie nearly on one line
#pragma once

#include <cstdint>

// A point or direction in space.
struct Point_4be7f0
{
    Point_4be7f0(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    Point_4be7f0 operator-(const Point_4be7f0& a_other) const { return Point_4be7f0(x - a_other.x, y - a_other.y, z - a_other.z); }
    float SquareLength() const { return x * x + y * y + z * z; }
    Point_4be7f0 Cross(const Point_4be7f0& a_other) const
    {
        return Point_4be7f0(y * a_other.z - z * a_other.y, z * a_other.x - x * a_other.z, x * a_other.y - y * a_other.x);
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

extern const float g_flatRatio_18c1508;  // data at 0x18c1508

// The larger of two values.
inline float Larger_4be7f0(float a_first, float a_second) { return a_first > a_second ? a_first : a_second; }

// Partial view of Mesh_4be7f0: its vertex list.
struct Mesh_4be7f0
{
    bool IsFlat(std::uint16_t a_first, std::uint16_t a_second, std::uint16_t a_third);

    std::uint64_t unk00[7];  // 00
    Point_4be7f0* vertices;  // 38
};
