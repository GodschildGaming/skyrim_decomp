// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8bd80, Vector8bd80, x, y, z, g_default8bd80, g_position8bd80: GUESS(low)
#pragma once

struct Vector8bd80 {
    float x;
    float y;
    float z;
};

extern "C" Vector8bd80 g_default8bd80;
extern "C" Vector8bd80 g_position8bd80;

void Function8bd80();
