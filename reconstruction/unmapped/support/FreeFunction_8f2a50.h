// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8f2a50, base8f2a50, excluded8f2a50, adjust8f2a50, contribution8f2a50, select8f2a50, bonus8f2a50, g_lower8f2a50, g_upper8f2a50: GUESS(low)
#pragma once

extern "C" {
    float base8f2a50(void*, void*);
    bool excluded8f2a50(void*);
    float adjust8f2a50(float, float, float);
    float contribution8f2a50(void*, void*);
    void* select8f2a50(void*, unsigned);
    float bonus8f2a50(void*, void*);
    extern const float g_lower8f2a50;
    extern const float g_upper8f2a50;
}

float Function8f2a50(void* source, void* target);
