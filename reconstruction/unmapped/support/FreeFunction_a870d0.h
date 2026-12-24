// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona870d0, Numbera870d0, signedValue, unsignedValue, realValue, kind: GUESS(low)
#pragma once

struct Numbera870d0 {
    union {
        long long signedValue;
        unsigned long long unsignedValue;
        double realValue;
    };
    signed char kind;
};

bool Functiona870d0(const Numbera870d0* number);  // compared: 0xa870d0
