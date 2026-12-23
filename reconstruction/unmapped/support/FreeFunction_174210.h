// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function174210, Vector174210, x174210, y174210, z174210, Entry174210, unknown174210, source174210, Lookup174210, ReadVector174210, g_default174210: GUESS(low)
#pragma once

#include <cstdint>

#include <xmmintrin.h>

struct Vector174210 {
    float x174210, y174210, z174210;
};
struct Entry174210 {
    std::uint8_t unknown174210[32];
    void* source174210;
};

extern "C" Entry174210* Lookup174210(void*, unsigned);
extern "C" const float* ReadVector174210(void*, unsigned, unsigned);
extern "C" const Vector174210 g_default174210;

void Function174210(void* owner, Vector174210* output);
