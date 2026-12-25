// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bc0000_6_f2.cpp:99
// Quaternionf0a820, Exponentialf0a820, SineAndCosine, w, x, y, z: GUESS(low) STANDIN
// a_w, a_x, a_y, a_z, a_angle, a_sine, a_cosine, a_quaternion: GUESS(low) STANDIN
#pragma once

#include <math.h>

// A rotation: the scalar part first, then the vector part.
struct Quaternionf0a820
{
    Quaternionf0a820(float a_w, float a_x, float a_y, float a_z);  // callee at 0xef8a30

    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};

// The sine and the cosine of one angle.
inline void SineAndCosine(float a_angle, float& a_sine, float& a_cosine)
{
    a_sine = sinf(a_angle);
    a_cosine = cosf(a_angle);
}

// The exponential of a quaternion without a scalar part.
Quaternionf0a820 Exponentialf0a820(const Quaternionf0a820& a_quaternion);
