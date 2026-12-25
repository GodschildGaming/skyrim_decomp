// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12c180, Vec2f12c180, x, y: GUESS(low)
#pragma once

#include <cstddef>

struct Vec2f12c180 {
    float x;
    float y;
};
static_assert(offsetof(Vec2f12c180, x) == 0x00, "offset");
static_assert(offsetof(Vec2f12c180, y) == 0x04, "offset");

Vec2f12c180* Function12c180(Vec2f12c180* vec, float dx, float dy);  // compared: 0x12c180
