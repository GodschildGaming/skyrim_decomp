// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf7a150, Valuesf7a150, unknown, first, gap1, second, gap2, third, values, index: GUESS(low)
#pragma once

#include <cfloat>
#include <cstdint>

struct Valuesf7a150 {
    unsigned char unknown[0x64];
    float first;
    unsigned char gap1[4];
    float second;
    unsigned char gap2[4];
    float third;
};

float Functionf7a150(const Valuesf7a150& values, std::uint16_t index);
