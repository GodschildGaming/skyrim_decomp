// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15e3d10 Function15e3d10
// Adapted bodies: none
#include "FreeFunction_15e3d10.h"

// Advances the accumulator by a_dt, wrapping the global index and resetting the accumulator past the threshold.
void Function15e3d10(float a_dt)
{
    g_accum369b040 += a_dt;
    if (g_accum369b040 > g_threshold1b5bde0) {
        g_accum369b040 = 0.0f;
        ++g_index369aff4;
        if (g_index369aff4 >= g_limit369aff0) {
            g_index369aff4 = 0u;
        }
    }
}
