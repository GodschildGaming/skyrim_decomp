// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8b7950, Pair8b7950, Triple8b7950, unknown, first, second, lower, upper, x, y, z: GUESS(low)
#pragma once

struct Triple8b7950 {
    unsigned x, y, z;
};

struct Pair8b7950 {
    unsigned char unknown[8];
    Triple8b7950 first, second;
    float lower, upper;
};

void Function8b7950(Pair8b7950* pair, float upper, float lower,
                    const Triple8b7950& first, const Triple8b7950& second);
