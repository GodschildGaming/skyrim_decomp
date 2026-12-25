// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function133070, Rect133070: GUESS(low)
#pragma once

#include <cstddef>

struct Rect133070 {
    float left;
    float top;
    float right;
    float bottom;
};
static_assert(offsetof(Rect133070, left) == 0x0, "");
static_assert(offsetof(Rect133070, top) == 0x4, "");
static_assert(offsetof(Rect133070, right) == 0x8, "");
static_assert(offsetof(Rect133070, bottom) == 0xC, "");

float Function133070(const Rect133070* a_rect);  // compared: 0x133070
