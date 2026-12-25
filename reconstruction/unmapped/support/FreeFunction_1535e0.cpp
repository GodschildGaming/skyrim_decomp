// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1535e0 Function1535e0
// Adapted bodies: none.
#include "FreeFunction_1535e0.h"

// Writes mode-selected float range bounds into a_outMin and a_outMax after seeding default fallback values.
void Function1535e0(std::int32_t a_mode, float* a_outMin, float* a_outMax)
{
    *a_outMin = 1000.0f;
    *a_outMax = 2000.0f;
    switch (a_mode) {
    case 1:
        *a_outMin = g_mode1Min_1535e0;
        *a_outMax = g_mode1Max_1535e0;
        break;
    case 2:
        *a_outMin = g_mode2Min_1535e0;
        *a_outMax = g_mode2Max_1535e0;
        break;
    case 3:
        *a_outMin = g_mode3Min_1535e0;
        *a_outMax = g_mode3Max_1535e0;
        break;
    default:
        *a_outMin = g_defaultMin_1535e0;
        *a_outMax = g_defaultMax_1535e0;
        break;
    }
}
