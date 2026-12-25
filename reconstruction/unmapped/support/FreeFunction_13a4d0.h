// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13a4d0, Rect_13a4d0, x00, y04, endX08, endY0C, a_rect, a_width, a_height: GUESS(low)
#pragma once

#include <cstddef>

struct Rect_13a4d0
{
    float x00;
    float y04;
    float endX08;
    float endY0C;
};
static_assert(offsetof(Rect_13a4d0, x00) == 0x00, "x00 offset");
static_assert(offsetof(Rect_13a4d0, y04) == 0x04, "y04 offset");
static_assert(offsetof(Rect_13a4d0, endX08) == 0x08, "endX08 offset");
static_assert(offsetof(Rect_13a4d0, endY0C) == 0x0C, "endY0C offset");

void Function13a4d0(Rect_13a4d0* a_rect, float a_width, float a_height);  // compared: 0x13a4d0
