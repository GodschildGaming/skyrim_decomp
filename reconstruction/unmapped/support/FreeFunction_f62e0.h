// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf62e0, g_storage_f62e0, g_header_f62e0, Cleanup_f62e0, Register_f62e0: GUESS(low)
#pragma once

#include <cstring>
#include <emmintrin.h>

extern "C" {
    extern unsigned char g_storage_f62e0[96];
    extern __m128i g_header_f62e0;
    void Cleanup_f62e0();
    int Register_f62e0(void (*cleanup)());
}

void Functionf62e0();
