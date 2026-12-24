// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function154c910, Map154c910, prefix, offsets, Output154c910, unknown, values, Vector154c910, x, y, z, g_map154c910: GUESS(low)
#pragma once

struct Map154c910 {
    unsigned char prefix[80];
    unsigned char offsets[256];
};

struct Output154c910 {
    void* unknown;
    float* values;
};

struct Vector154c910 {
    float x;
    float y;
    float z;
};

extern "C" const Map154c910* g_map154c910;

void Function154c910(Output154c910* output, unsigned index, const Vector154c910* input);
