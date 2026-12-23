// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona87730, Numbera87730, signedValue, realValue, kind: GUESS(low)
#pragma once

struct Numbera87730 {
    union {
        long long signedValue;
        double realValue;
    };
    signed char kind;
};

bool Functiona87730(const Numbera87730* number);
