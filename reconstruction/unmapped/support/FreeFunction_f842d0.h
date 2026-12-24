// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf842d0, Vector_f842d0, Data_f842d0, Curve_f842d0, Evaluate_f842d0, Evaluators_f842d0, x, y, z, reserved, base, mode, stride, unknown, data: GUESS(low)
#pragma once

#include <cstdint>
#include <cmath>

struct Vector_f842d0 {
    float x, y, z;
};

struct Data_f842d0 {
    unsigned char reserved[24];
    std::uintptr_t base;
    int mode;
    unsigned char stride;
};

struct Curve_f842d0 {
    unsigned char unknown[88];
    Data_f842d0* data;
};

using Evaluate_f842d0 = void (*)(float, std::uintptr_t, std::uintptr_t, Vector_f842d0*);
extern "C" Evaluate_f842d0 Evaluators_f842d0[];

float Functionf842d0(Curve_f842d0* curve, unsigned first, unsigned second, float fraction);
