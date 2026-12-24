// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf3a3c0, Vector_f3a3c0, Plane_f3a3c0, g_limit_f3a3c0, x, y, z, unknown, normal, distance: GUESS(low)
#pragma once

struct Vector_f3a3c0 {
    float x, y, z;
};

struct Plane_f3a3c0 {
    char unknown[8];
    Vector_f3a3c0 normal;
    float distance;
};

extern "C" const float g_limit_f3a3c0;

bool Functionf3a3c0(float scale, const Plane_f3a3c0* a, const Vector_f3a3c0* start,
    const Plane_f3a3c0* b, const Vector_f3a3c0* end);
