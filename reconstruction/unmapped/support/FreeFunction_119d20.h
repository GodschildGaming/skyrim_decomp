// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function119d20, Rect_119d20, left, top, right, bottom: GUESS(low)
#pragma once

struct Rect_119d20 {
    float left;
    float top;
    float right;
    float bottom;
};

Rect_119d20* Function119d20(Rect_119d20* rect, float dx, float dy);
