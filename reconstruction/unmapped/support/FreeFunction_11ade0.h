// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11ade0, Point_11ade0, Bounds_11ade0, x, y, low, high: GUESS(low)
#pragma once

struct Point_11ade0 {
    float x;
    float y;
};

struct Bounds_11ade0 {
    Point_11ade0 low;
    Point_11ade0 high;
};

Point_11ade0* Function11ade0(const Bounds_11ade0* bounds, Point_11ade0* result);
