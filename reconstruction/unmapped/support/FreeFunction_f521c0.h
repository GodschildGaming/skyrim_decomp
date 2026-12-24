// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf521c0, Weight_f521c0, prefix, weight: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Weight_f521c0
{
    unsigned char prefix[48];
    float weight;
};

bool Functionf521c0(void*, Weight_f521c0* first, Weight_f521c0* second, float value);  // compared: 0xf521c0
