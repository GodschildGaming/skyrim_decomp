// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function119cf0, Box119cf0, Point119cf0: GUESS(low)
#pragma once

#include <cstddef>

struct Box119cf0 {
    float minX;
    float minY;
    float maxX;
    float maxY;
};
static_assert(offsetof(Box119cf0, minX) == 0x0, "");
static_assert(offsetof(Box119cf0, minY) == 0x4, "");
static_assert(offsetof(Box119cf0, maxX) == 0x8, "");
static_assert(offsetof(Box119cf0, maxY) == 0xC, "");

struct Point119cf0 {
    float x;
    float y;
};
static_assert(offsetof(Point119cf0, x) == 0x0, "");
static_assert(offsetof(Point119cf0, y) == 0x4, "");

bool Function119cf0(const Box119cf0* a_box, const Point119cf0* a_point);  // compared: 0x119cf0
