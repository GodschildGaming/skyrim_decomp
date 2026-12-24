// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15d53c0, State15d53c0, Descriptor15d53c0, w15d53c0, x15d53c0, y15d53c0, z15d53c0, prefix15d53c0, descriptor15d53c0, configure15d53c0: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Descriptor15d53c0 {
    float w15d53c0;
    float x15d53c0;
    float y15d53c0;
    float z15d53c0;
};
struct State15d53c0 {
    unsigned char prefix15d53c0[16];
    Descriptor15d53c0 descriptor15d53c0;
};

extern "C" void configure15d53c0(State15d53c0*, float, float, float, float, float, float, float, float);

void Function15d53c0(State15d53c0* state, const Descriptor15d53c0& input, float a, float b,
                     float c, float d, float e, float f, float g, float h);  // compared: 0x15d53c0
