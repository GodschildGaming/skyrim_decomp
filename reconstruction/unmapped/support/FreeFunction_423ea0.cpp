// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// 0x423ea0 Function423ea0
// Adapted bodies: none.

#include "FreeFunction_423ea0.h"

// Converts global minimum and maximum pitch angles from degrees to radians and clamps them to [-pi/2, 0] and [0, pi/2].
void Function423ea0(float* a_outMin, float* a_outMax)
{
// NOTE: original dereferences a_outMin and a_outMax without null check.
    constexpr float kDegToRad = 0.01745329238474369f;
    float minRad = g_minPitchDeg_423ea0 * kDegToRad;
    *a_outMin = minRad;
    if (minRad > 0.0f) {
        *a_outMin = 0.0f;
    } else if (minRad < g_negHalfPi_423ea0) {
        *a_outMin = -1.5707963705062866f;
    }

    float maxRad = g_maxPitchDeg_423ea0 * kDegToRad;
    *a_outMax = maxRad;
    if (maxRad < 0.0f) {
        *a_outMax = 0.0f;
    } else if (maxRad > g_posHalfPi_423ea0) {
        *a_outMax = 1.5707963705062866f;
    }
}
