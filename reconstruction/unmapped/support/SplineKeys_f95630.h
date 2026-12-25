// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// SplineKeys_f95630::Fill, SplineKeys_f95630, Point_f95630, Key_f95630: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// x, y, z, time, position, tension, continuity, bias, incoming, outgoing, quadratic, cubic, Tangents, a_key, a_keys, a_count, a_previous, a_next, a_previousSpan, a_nextSpan, a_other, a_scale, last, i, previousIndex, center, previous, following, penultimate, left, right, start: GUESS(low); computes tangents and curve coefficients of every position key
#pragma once

#include <cstdint>

// A point or direction in space.
struct Point_f95630
{
    Point_f95630(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    Point_f95630(const Point_f95630& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}
    Point_f95630& operator=(const Point_f95630& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }
    Point_f95630 operator-(const Point_f95630& a_other) const { return Point_f95630(x - a_other.x, y - a_other.y, z - a_other.z); }
    Point_f95630 operator+(const Point_f95630& a_other) const { return Point_f95630(x + a_other.x, y + a_other.y, z + a_other.z); }
    Point_f95630 operator*(float a_scale) const { return Point_f95630(a_scale * x, a_scale * y, a_scale * z); }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A position key with its shape values, tangents and curve coefficients.
struct Key_f95630
{
    float        time;        // 00
    Point_f95630 position;    // 04
    float        tension;     // 10
    float        continuity;  // 14
    float        bias;        // 18
    Point_f95630 incoming;    // 1C
    Point_f95630 outgoing;    // 28
    Point_f95630 quadratic;   // 34
    Point_f95630 cubic;       // 40
};

void Tangents_f95890(Key_f95630* a_key, const Point_f95630& a_previous, const Point_f95630& a_next, float a_previousSpan, float a_nextSpan);  // callee at 0xf95890

// No data members: partial view of SplineKeys_f95630.
struct SplineKeys_f95630
{
    static void Fill(Key_f95630* a_keys, std::uint32_t a_count);
};
