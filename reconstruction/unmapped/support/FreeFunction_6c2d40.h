// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6c2d40, Vector_6c2d40, x, y, z, threshold_6c2d40, scale_6c2d40: GUESS(low)
#pragma once

#include <cstdint>

#include <cmath>

struct Vector_6c2d40 {
    float x, y, z;
};

extern "C" const float threshold_6c2d40;
extern "C" const float scale_6c2d40;

float Function6c2d40(Vector_6c2d40* v);
