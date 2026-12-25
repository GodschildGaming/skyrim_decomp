// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4815f0 Function4815f0
// Adapted bodies: none
#include "FreeFunction_4815f0.h"

// Returns end - start, adding g_wrapRange4815f0 if the difference is negative.
float Function4815f0(void* /*unused*/, float start, float end)
{
    float delta = end - start;
    if (!(delta >= 0.0f)) {
        delta += g_wrapRange4815f0;
    }
    return delta;
}
