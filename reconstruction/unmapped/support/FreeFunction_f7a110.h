// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf7a110, Valuesf7a110, unknown, first, second, third, gap1, gap2: GUESS(low)
#pragma once

#include <cfloat>

struct Valuesf7a110
{
    unsigned char unknown[0x60];
    float first;
    unsigned gap1;
    float second;
    unsigned gap2;
    float third;
};

float Functionf7a110(const Valuesf7a110* values, unsigned short index);  // compared: 0xf7a110
