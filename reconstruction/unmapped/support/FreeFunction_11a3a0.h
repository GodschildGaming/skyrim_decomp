// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a3a0, Bounds11a3a0, left, top, right, bottom, scale11a3a0: GUESS(low)
#pragma once

struct Bounds11a3a0
{
    float left;
    float top;
    float right;
    float bottom;
};

extern "C" const float scale11a3a0;

void Function11a3a0(Bounds11a3a0* bounds, float position);
