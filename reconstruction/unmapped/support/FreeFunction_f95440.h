// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf95440, Vector_f95440, Curve_f95440, unknown, linear, quadratic, cubic, x, y, z: GUESS(low)
#pragma once

struct Vector_f95440
{
    float x, y, z;
};

struct Curve_f95440
{
    unsigned char unknown[0x28];
    Vector_f95440 linear, quadratic, cubic;
};

void Functionf95440(float t, const Curve_f95440* curve, void*, Vector_f95440* result);  // compared: 0xf95440
