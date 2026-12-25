// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1387d0, Rect_1387d0, Vec2_1387d0: GUESS(low)
#pragma once

#include <cstddef>

struct Vec2_1387d0
{
    float x;
    float y;
};

struct Rect_1387d0
{
    float x0;
    float y0;
    float x1;
    float y1;
};
static_assert(offsetof(Rect_1387d0, x0) == 0x00, "Rect_1387d0::x0 offset");
static_assert(offsetof(Rect_1387d0, y0) == 0x04, "Rect_1387d0::y0 offset");
static_assert(offsetof(Rect_1387d0, x1) == 0x08, "Rect_1387d0::x1 offset");
static_assert(offsetof(Rect_1387d0, y1) == 0x0C, "Rect_1387d0::y1 offset");

Rect_1387d0* Function1387d0(Rect_1387d0* a_out, float a_x, float a_y, const Vec2_1387d0* a_size);  // compared: 0x1387d0
