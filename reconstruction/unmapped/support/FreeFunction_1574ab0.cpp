// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// 0x1574ab0 Function1574ab0
// Adapted bodies: none.

#include "FreeFunction_1574ab0.h"

#include <cmath>

// Evaluates the Bernstein basis polynomial B_{i,n}(t) using a precomputed factorial lookup table.
float Function1574ab0(void* a_unused, std::uint32_t a_n, std::uint32_t a_i, float a_t)
{
    (void)a_unused;
    float term1 = (a_t == 0.0f && static_cast<float>(a_i) == 0.0f) ? 1.0f : std::powf(a_t, static_cast<float>(a_i));
    float term2 = (a_n == a_i && a_t == 1.0f) ? 1.0f : std::powf(1.0f - a_t, static_cast<float>(a_n - a_i));
    float denom = g_factorials_1574ab0[a_n - a_i] * g_factorials_1574ab0[a_i];
    return (g_factorials_1574ab0[a_n] / denom) * term1 * term2;
}
