// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x14e7060 Function14e7060
// Adapted bodies: none
#include "FreeFunction_14e7060.h"

// Sets g_value14e7060 to a_val, substituting g_default14e7060 for -1.0f or g_fallback14e7060 for non-positive values.
void Function14e7060(float a_val)
{
    if (a_val == -1.0f) {
        g_value14e7060 = g_default14e7060;
        a_val = g_default14e7060;
    } else {
        g_value14e7060 = a_val;
    }
    if (a_val <= 0.0f) {
        g_value14e7060 = g_fallback14e7060;
    }
}
