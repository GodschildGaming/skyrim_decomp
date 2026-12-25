// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x215550 Function215550
// Adapted bodies: none.
#include "FreeFunction_215550.h"

static inline float ScaledCount_215550(const Values_215550* values, int i)
{
    if (static_cast<unsigned>(i) > 15 || !g_entries_215550[i].scale)
        return 0.0f;
    return values->counts[i] * g_entries_215550[i].scale->factor;
}

// Sum the weighted counts for enabled entries.
float Function215550(const Values_215550* values)
{
    float sum = 0.0f;
    for (int i = 0; i < 16; ++i) {
        if (!g_entries_215550[i].disabled) {
            float weight = Weight_215550(values, i);
            sum += ScaledCount_215550(values, i) * weight;
        }
    }
    return sum;
}
