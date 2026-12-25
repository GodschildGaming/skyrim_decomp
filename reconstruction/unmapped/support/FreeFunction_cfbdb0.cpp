// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xcfbdb0 Functioncfbdb0
// Adapted bodies: none
#include "FreeFunction_cfbdb0.h"

// Normalizes a_val into [a_min, a_max] and clamps the result to [0, g_one_cfbdb0].
float Functioncfbdb0(float a_min, float a_max, float a_val)
{
    float num = a_val - a_min;
    float den = a_max - a_min;
    float t = num / den;
    if (t < 0.0f) {
        t = 0.0f;
    }
    if (t > g_one_cfbdb0) {
        t = g_one_cfbdb0;
    }
    return t;
}
