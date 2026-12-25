// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1388e0, Rect1388e0, Size1388e0: GUESS(low)
#pragma once

#include <cstddef>

struct Size1388e0 {
    float width;
    float height;
};
static_assert(offsetof(Size1388e0, width) == 0x0, "");
static_assert(offsetof(Size1388e0, height) == 0x4, "");

struct Rect1388e0 {
    float left;
    float top;
    float right;
    float bottom;
};
static_assert(offsetof(Rect1388e0, left) == 0x0, "");
static_assert(offsetof(Rect1388e0, top) == 0x4, "");
static_assert(offsetof(Rect1388e0, right) == 0x8, "");
static_assert(offsetof(Rect1388e0, bottom) == 0xC, "");

void Function1388e0(Rect1388e0* a_out, float a_x, float a_y, const Size1388e0* a_size);  // compared: 0x1388e0
