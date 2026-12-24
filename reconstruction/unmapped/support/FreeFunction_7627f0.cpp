// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7627f0 Function7627f0
// Adapted bodies: none.
#include "FreeFunction_7627f0.h"

// Scale the distance from the base by the unused fraction of the limit.
float Function7627f0()
{
    float value = 1.0f;
    if (!Active7627f0(g_source7627f0))
        return 1.5f;

    const unsigned limit = g_limit7627f0;
    const unsigned current = Current7627f0(g_source7627f0);
    const unsigned count = limit < current ? limit : current;
    if (count) {
        const float fraction = static_cast<float>(g_limit7627f0 - count) / g_limit7627f0;
// Isolate the scalar difference for sign removal.
        const auto delta = _mm_set_ss(value - g_base7627f0);
// Clear the sign bit of the difference.
        const auto magnitude = _mm_and_ps(delta, _mm_castsi128_ps(_mm_set1_epi32(0x7fffffff)));
// Use the scalar magnitude for interpolation.
        value = _mm_cvtss_f32(magnitude) * fraction + g_base7627f0;
    }
    return value;
}
