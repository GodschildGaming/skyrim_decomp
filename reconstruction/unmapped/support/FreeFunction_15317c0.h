// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15317c0, Vec4_15317c0, g_vecTable_15317c0, g_vecSrc0_15317c0, g_vecSrc1_15317c0, g_vecSrc2_15317c0, g_vecSrc3_15317c0, g_vecSrc4_15317c0: GUESS(low)
#pragma once

#include <xmmintrin.h>

struct Vec4_15317c0 {
    float x;
    float y;
    float z;
    float w;
};

extern Vec4_15317c0 g_vecTable_15317c0[6];
extern __m128 g_vecSrc0_15317c0;
extern __m128 g_vecSrc1_15317c0;
extern __m128 g_vecSrc2_15317c0;
extern __m128 g_vecSrc3_15317c0;
extern __m128 g_vecSrc4_15317c0;

void Function15317c0();
