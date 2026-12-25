// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f80000_f_o2.cpp:79
// 0xcb1250 ReciprocalSquareRootcb1250
// CI hash: 0xcb1250 ?ReciprocalSquareRootcb1250@@YA?AT__m128@@AEBT1@@Z
// Adapted bodies: the square root helper in the cited text of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_cb1250.h"

// Improves the fast estimate by one step of Newton's method: half the estimate times (3 - value * estimate * estimate).
__m128 ReciprocalSquareRootcb1250(const __m128& a_values)
{
    // the processor's estimate, good to about twelve bits
    const __m128 estimate = _mm_rsqrt_ps(a_values);
    // half of the estimate
    const __m128 half = _mm_mul_ps(_mm_set1_ps(0.5f), estimate);
    // close to one when the estimate is good
    const __m128 product = _mm_mul_ps(_mm_mul_ps(a_values, estimate), estimate);
    // the corrected result
    return _mm_mul_ps(half, _mm_sub_ps(_mm_set1_ps(3.0f), product));
}
