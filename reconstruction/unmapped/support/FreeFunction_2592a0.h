// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// IsNearPoint, ThresholdPoint_2592a0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// x, y, a_left, a_right, g_nearLimit1b5bdc4: GUESS(low); two points compared coordinate by coordinate
#pragma once

#include <cstdint>


// A point in the plane.
struct ThresholdPoint_2592a0
{
    float x;  // 00
    float y;  // 04
};

extern const float g_nearLimit1b5bdc4;  // address 0x1b5bdc4

// Tells whether both coordinates of the points differ by less than the limit.
bool IsNearPoint(const ThresholdPoint_2592a0* a_left, const ThresholdPoint_2592a0* a_right);
