// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona877b0, Number_a877b0, signedValue, unsignedValue, realValue, kind, modf: GUESS(low)
#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) double modf(double, double*);

struct Number_a877b0 {
    union {
        std::int64_t signedValue;
        std::uint64_t unsignedValue;
        double realValue;
    };
    signed char kind;
};

bool Functiona877b0(const Number_a877b0* number);
