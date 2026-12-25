// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function569130, Vector_569130, x, y, z, Sphere_569130, unknown, center, radius, MinimumLength_569130, UnitScale_569130: GUESS(low)
#pragma once

#include <cmath>

struct Vector_569130 {
    float x, y, z;
};

struct Sphere_569130 {
    unsigned unknown;
    Vector_569130 center;
    float radius;
};

extern "C" const float MinimumLength_569130;
extern "C" const float UnitScale_569130;

Vector_569130* Function569130(Vector_569130* result, const Sphere_569130& sphere, Vector_569130 const& direction);
