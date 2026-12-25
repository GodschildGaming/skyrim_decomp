// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x817e80 Function817e80
// Adapted bodies: none.
#include "FreeFunction_817e80.h"

// Selects one of four Vec4 colors based on cur1C - (g_base817e80 - min18) against thresholds.
Vec4_817e80* Function817e80(const Obj817e80* a_obj, Vec4_817e80* a_out)
{
    const float value = a_obj->cur1C - (g_base817e80 - a_obj->min18);
    if (value > g_threshHigh817e80) {
        *a_out = g_colorHigh817e80;
        return a_out;
    }
    if (value > g_threshMid817e80) {
        *a_out = g_colorMid817e80;
        return a_out;
    }
    if (value > 0.0f) {
        *a_out = g_colorLow817e80;
        return a_out;
    }
    *a_out = g_colorZero817e80;
    return a_out;
}
