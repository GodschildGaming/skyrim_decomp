// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12c690, Point_12c690, Rect_12c690, x, y, left, right, top, bottom: GUESS(low)
#pragma once

struct Point_12c690 {
    float x, y;
};

struct Rect_12c690 {
    float left, top, right, bottom;
};

Rect_12c690* Function12c690(Rect_12c690* rect, const Point_12c690* offset);  // compared: 0x12c690
