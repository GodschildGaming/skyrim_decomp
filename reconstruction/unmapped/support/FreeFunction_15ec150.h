// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15ec150, Rect15ec150, unknown, left, top, right, bottom: GUESS(low)
#pragma once

struct Rect15ec150 {
    unsigned char unknown[12];
    float left, top, right, bottom;
};

void Function15ec150(Rect15ec150* rect, float dx, float dy);
