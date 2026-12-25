// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x15317c0 Function15317c0
// Adapted bodies: none.

#include "FreeFunction_15317c0.h"

// Initializes a six-element table of 4-float vectors from zero and five static SIMD constants.
void Function15317c0()
{
// Store zero vector into the first global table slot.
    _mm_storeu_ps(&g_vecTable_15317c0[0].x, _mm_setzero_ps());
// Store first constant vector into global table slot one.
    _mm_storeu_ps(&g_vecTable_15317c0[1].x, g_vecSrc0_15317c0);
    // Store second constant vector into global table slot two.
    _mm_storeu_ps(&g_vecTable_15317c0[2].x, g_vecSrc1_15317c0);
    // Store third constant vector into global table slot three.
    _mm_storeu_ps(&g_vecTable_15317c0[3].x, g_vecSrc2_15317c0);
    // Store fourth constant vector into global table slot four.
    _mm_storeu_ps(&g_vecTable_15317c0[4].x, g_vecSrc3_15317c0);
    // Store fifth constant vector into global table slot five.
    _mm_storeu_ps(&g_vecTable_15317c0[5].x, g_vecSrc4_15317c0);
}
