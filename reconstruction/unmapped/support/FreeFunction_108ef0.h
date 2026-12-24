// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function108ef0, Vector108ef0, x, y, z, g_source108ef0, g_copy108ef0: GUESS(low)
#pragma once

struct Vector108ef0 {
    float x, y, z;
};

extern "C" {
    extern const Vector108ef0 g_source108ef0;
    extern Vector108ef0 g_copy108ef0;
}

void Function108ef0();
