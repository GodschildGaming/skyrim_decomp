// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1244080, Vectors_1244080, x, y, u, v, reverse, Angle_1244080, FullTurn_1244080: GUESS(low)
#pragma once

#include <cstdint>

struct Vectors_1244080 {
    float x, y, u, v;
    int reverse;
};

extern float Angle_1244080(float cross, float dot);
extern const float FullTurn_1244080;

float Function1244080(const Vectors_1244080* pair);
