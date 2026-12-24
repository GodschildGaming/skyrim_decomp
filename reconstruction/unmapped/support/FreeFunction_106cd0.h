// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function106cd0, Vector106cd0, x, y, z, g_source106cd0, g_destination106cd0: GUESS(low)
#pragma once

#include <cstdint>

struct Vector106cd0
{
    float x;
    float y;
    float z;
};

extern "C" Vector106cd0 g_source106cd0;
extern "C" Vector106cd0 g_destination106cd0;

void Function106cd0();
