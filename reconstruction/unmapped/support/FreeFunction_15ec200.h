// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15ec200, Bounds15ec200, prefix, left, top, right: GUESS(low)
#pragma once

struct Bounds15ec200
{
    unsigned char prefix[16];
    float left;
    float top;
    float right;
};

void Function15ec200(Bounds15ec200* bounds, float center);
