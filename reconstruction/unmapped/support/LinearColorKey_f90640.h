// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// LinearColorKey_f90640::Interpolate, LinearColorKey_f90640, KeyColor_f90640: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// r, g, b, a, time, color, a_factor, a_other, a_position, a_first, a_second, a_result: GUESS(low); a colour at a point in time
#pragma once

#include <cstdint>


// A colour with alpha.
struct KeyColor_f90640
{
    // Multiplies every part.
    KeyColor_f90640 operator*(float a_factor) const
    {
        KeyColor_f90640 result(*this);
        result.r *= a_factor;
        result.g *= a_factor;
        result.b *= a_factor;
        result.a *= a_factor;
        return result;
    }

    // Adds part by part.
    KeyColor_f90640 operator+(const KeyColor_f90640& a_other) const
    {
        KeyColor_f90640 result(*this);
        result.r += a_other.r;
        result.g += a_other.g;
        result.b += a_other.b;
        result.a += a_other.a;
        return result;
    }

    float r;  // 00
    float g;  // 04
    float b;  // 08
    float a;  // 0C
};

// A key of a colour animation.
struct LinearColorKey_f90640
{
    static void Interpolate(float a_position, const LinearColorKey_f90640* a_first, const LinearColorKey_f90640* a_second, KeyColor_f90640* a_result);

    float           time;   // 00
    KeyColor_f90640 color;  // 04
};
