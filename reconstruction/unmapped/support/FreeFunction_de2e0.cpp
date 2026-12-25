// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xde2e0 Functionde2e0
// Adapted bodies: none
#include "FreeFunction_de2e0.h"

#include <xmmintrin.h>

// Computes the squared 3D length of g_vec326fb60 and stores it in g_lenSq326fb70.
void Functionde2e0()
{
// Load vector lanes for squared length.
    const __m128 v = _mm_load_ps(&g_vec326fb60.x);
// Square each vector lane element-wise.
    const __m128 sq = _mm_mul_ps(v, v);
    // Broadcast second lane for horizontal sum.
    const __m128 y = _mm_shuffle_ps(sq, sq, 0x55);
    // Accumulate first two squared lanes.
    const __m128 xy = _mm_add_ss(y, sq);
    // Broadcast third lane for horizontal sum.
    const __m128 z = _mm_shuffle_ps(sq, sq, 0xAA);
    // Accumulate third squared lane.
    const __m128 xyz = _mm_add_ss(z, xy);
    // Store scalar squared length result.
    _mm_store_ss(&g_lenSq326fb70, xyz);
}
