// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// TrianglePoint_11fcda0::Random, TrianglePoint_11fcda0, Vector_11fcda0, RandomFraction_11fd340: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// x, y, z, a_first, a_second, a_third, a_result, firstEdge, secondEdge, firstWeight, secondWeight: GUESS(low); picks a random point inside a triangle
#pragma once

// A point or direction in space.
struct Vector_11fcda0
{
    Vector_11fcda0(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    Vector_11fcda0& operator=(const Vector_11fcda0& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }
    Vector_11fcda0 operator-(const Vector_11fcda0& a_other) const { return Vector_11fcda0(x - a_other.x, y - a_other.y, z - a_other.z); }
    Vector_11fcda0 operator+(const Vector_11fcda0& a_other) const { return Vector_11fcda0(x + a_other.x, y + a_other.y, z + a_other.z); }
    Vector_11fcda0 operator*(float a_scale) const { return Vector_11fcda0(x * a_scale, y * a_scale, z * a_scale); }
    Vector_11fcda0& operator+=(const Vector_11fcda0& a_other)
    {
        x += a_other.x;
        y += a_other.y;
        z += a_other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

float RandomFraction_11fd340();  // callee at 0x11fd340

// No data members: partial view of TrianglePoint_11fcda0.
struct TrianglePoint_11fcda0
{
    static void Random(const Vector_11fcda0& a_first, const Vector_11fcda0& a_second, const Vector_11fcda0& a_third, Vector_11fcda0& a_result);
};
