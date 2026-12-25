// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12c6d0, Vec2F12c6d0: GUESS(low)
#pragma once

#include <cstddef>

struct Vec2F12c6d0 {
    float x;
    float y;
};
static_assert(offsetof(Vec2F12c6d0, x) == 0x0, "");
static_assert(offsetof(Vec2F12c6d0, y) == 0x4, "");

Vec2F12c6d0* Function12c6d0(const Vec2F12c6d0* a_in, Vec2F12c6d0* a_out);  // compared: 0x12c6d0
