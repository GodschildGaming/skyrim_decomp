// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function154c880, Output154c880, reserved, values, IndexMap154c880, prefix, offsets, g_indexMap154c880: GUESS(low)
#pragma once

#include <cstdint>

struct Output154c880 {
    void* reserved;
    float* values;
};

struct IndexMap154c880 {
    std::uint8_t prefix[80];
    std::uint8_t offsets[256];
};

extern "C" const IndexMap154c880* g_indexMap154c880;

void Function154c880(Output154c880* output, unsigned index, float x, float y, float z);
