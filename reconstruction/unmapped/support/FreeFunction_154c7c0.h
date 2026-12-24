// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function154c7c0, Buffer_154c7c0, data, g_offsets_154c7c0: GUESS(low)
#pragma once

struct Buffer_154c7c0 {
    unsigned char unknown[8];
    float* data;
};

extern "C" const unsigned char* g_offsets_154c7c0;

void Function154c7c0(Buffer_154c7c0* buffer, unsigned index, const float* input);
