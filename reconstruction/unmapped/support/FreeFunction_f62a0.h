// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf62a0, g_header_f62a0, g_data_f62a0, cleanup_f62a0, registerCleanup_f62a0: GUESS(low)
#pragma once

#include <emmintrin.h>

extern "C"
{
    extern __m128i g_header_f62a0;
    extern unsigned char g_data_f62a0[96];
    void cleanup_f62a0();
    int registerCleanup_f62a0(void (*callback)());
}

int Functionf62a0();  // compared: 0xf62a0
