// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function154c730, Mapping154c730, unknown, offsets, g_mapping154c730, Output154c730, values: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Mapping154c730 {
    unsigned char unknown[64];
    unsigned char offsets[256];
};

extern "C" const Mapping154c730* g_mapping154c730;

struct Output154c730 {
    unsigned char unknown[8];
    float* values;
};

void Function154c730(Output154c730* output, unsigned index, float x, float y, float z);
