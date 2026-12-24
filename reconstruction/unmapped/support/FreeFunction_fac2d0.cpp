// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xfac2d0 Functionfac2d0
// Adapted bodies: none.
#include "FreeFunction_fac2d0.h"

// Scale each vector down after its start time and reset fully faded entries.
void Functionfac2d0(const Settingsfac2d0* settings, float time, Batchfac2d0* batch)
{
    for (unsigned short i = 0; i < batch->count; ++i) {
        auto& entry = batch->entries[i];
        float elapsed = time - entry.start;
        float fade = (elapsed > 0.0f ? elapsed : 0.0f) * settings->rate;
        if (!(fade >= 1.0f)) {
            float scale = 1.0f - fade;
            entry.value.x *= scale;
            entry.value.y *= scale;
            entry.value.z *= scale;
        } else {
            entry.value.x = g_defaultfac2d0.x;
            entry.value.y = g_defaultfac2d0.y;
            entry.value.z = g_defaultfac2d0.z;
        }
    }
}
