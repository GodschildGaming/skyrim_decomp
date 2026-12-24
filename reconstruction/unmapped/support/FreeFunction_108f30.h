// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function108f30, Vector_108f30, x, y, z, g_source_108f30, g_copy_108f30: GUESS(low)
#pragma once

struct Vector_108f30 {
    float x, y, z;
};

extern "C" Vector_108f30 g_source_108f30;
extern "C" Vector_108f30 g_copy_108f30;

void Function108f30();
