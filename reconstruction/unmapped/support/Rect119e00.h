// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x15e76d0 (reconstruction/skyrim/interface/UI_element_15e76d0.cpp); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Rect119e00, Rect119e00::CentreOn119e00, left, top, right, bottom, a_x, a_y: GUESS(low) STANDIN; the names follow what the arithmetic does
#pragma once

#include <cstddef>

struct Rect119e00
{
    // Moves the rectangle so that its centre lands on the given point, keeping its size.
    void CentreOn119e00(float a_x, float a_y);  // compared: 0x119e00

    float left;    // 00
    float top;     // 04
    float right;   // 08
    float bottom;  // 0C
};
static_assert(offsetof(Rect119e00, bottom) == 0x0C, "Rect119e00::bottom offset");
