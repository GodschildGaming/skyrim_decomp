// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function86b8b0, Vector86b8b0, x, y, z, heading86b8b0, arcSine86b8b0: GUESS(low)
#pragma once

#include <cmath>

struct Vector86b8b0 {
    float x, y, z;
};

extern "C" float heading86b8b0(const Vector86b8b0*);
extern "C" float arcSine86b8b0(float);

void Function86b8b0(const Vector86b8b0* v, float* heading, float* pitch);
