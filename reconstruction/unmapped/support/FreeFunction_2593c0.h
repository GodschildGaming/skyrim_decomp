// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2593c0, Vec2593c0, g_eps2593c0, x, y: GUESS(low)
#pragma once

#include <cstddef>

struct Vec2593c0
{
    float x;  // 00
    float y;  // 04
};
static_assert(offsetof(Vec2593c0, y) == 0x04, "y offset");

extern const float g_eps2593c0;  // external: 0x1b5bdc4

bool Function2593c0(const Vec2593c0* a_lhs, const Vec2593c0* a_rhs);  // compared: 0x2593c0
