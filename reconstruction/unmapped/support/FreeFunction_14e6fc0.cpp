// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x14e6fc0 Function14e6fc0
// Adapted bodies: none
#include "FreeFunction_14e6fc0.h"

// Stores a_val into g_values14e6fc0[a_index], replacing g_sentinel14e6fc0 with g_default14e6fc0.
void Function14e6fc0(float a_val, std::int32_t a_index)
{
    float* dst = &g_values14e6fc0[a_index];
    if (a_val == g_sentinel14e6fc0) {
        a_val = g_default14e6fc0;
    }
    *dst = a_val;
}
