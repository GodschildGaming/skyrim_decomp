// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11fcca0 Function11fcca0
// Adapted bodies: none
#include "FreeFunction_11fcca0.h"

// Compute the weighted cyclic angular distance between a_start and a_end.
float Function11fcca0(float a_weight, float a_start, float a_end, bool a_forward)
{
    float diff;
    if (a_forward) {
        if (a_start > a_end) {
            a_end += g_period11fcca0;
        }
        diff = a_end - a_start;
    } else {
        if (a_end > a_start) {
            a_start += g_period11fcca0;
        }
        diff = a_start - a_end;
    }
    return diff * a_weight;
}
