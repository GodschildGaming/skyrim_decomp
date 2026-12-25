// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x41faa0 Function41faa0
// Adapted bodies: none
#include "FreeFunction_41faa0.h"

// Blends (g_base41faa0 - g_slope41faa0 * a_factor) with g_other41faa0 by a_t and clamps at 0.
float Function41faa0(float a_t, float a_factor)
{
    const float a = (g_base41faa0 - g_slope41faa0 * a_factor) * a_t;
    const float b = (g_one41faa0 - a_t) * g_other41faa0;
    const float sum = a + b;
    return (sum > 0.0f) ? sum : 0.0f;
}
