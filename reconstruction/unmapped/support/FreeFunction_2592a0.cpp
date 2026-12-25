// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: IsNearPoint.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x2592a0 IsNearPoint
// CI hash: 0x2592a0 ?IsNearPoint@@YA_NPEBUThresholdPoint_2592a0@@0@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_6_o2.cpp:584
// Adapted bodies: IsNearPoint.
#include "FreeFunction_2592a0.h"

// Tells whether two coordinates differ by less than the limit; a NaN counts as near.
static inline bool IsNearCoordinate(float a_left, float a_right)
{
    if (a_left > a_right) {
        return !(a_left - a_right >= g_nearLimit1b5bdc4);
    }
    return !(a_right - a_left >= g_nearLimit1b5bdc4);
}

// Compares x first and looks at y only when x is near.
bool IsNearPoint(const ThresholdPoint_2592a0* a_left, const ThresholdPoint_2592a0* a_right)
{
    return IsNearCoordinate(a_left->x, a_right->x) && IsNearCoordinate(a_left->y, a_right->y);
}
