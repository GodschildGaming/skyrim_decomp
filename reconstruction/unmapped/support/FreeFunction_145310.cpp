// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x145310 Function145310
// Adapted bodies: none.
#include "FreeFunction_145310.h"

#include <immintrin.h>

// Subtracts the broadcast scalar from all four lanes of *a_input and stores the result in *a_out.
// NOTE: original dereferences a_input and a_out without null checks.
Vec4_145310* Function145310(const Vec4_145310* a_input, Vec4_145310* a_out, float a_scalar)
{
    // Load unaligned four-lane float vector.
    const __m128 vec = _mm_loadu_ps(&a_input->x);
    // Broadcast scalar across four lanes.
    const __m128 sub = _mm_set1_ps(a_scalar);
    // Subtract lanes and store unaligned result.
    _mm_storeu_ps(&a_out->x, _mm_sub_ps(vec, sub));
    return a_out;
}
