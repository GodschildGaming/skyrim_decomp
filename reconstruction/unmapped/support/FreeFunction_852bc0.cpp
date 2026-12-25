// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x852bc0 Function852bc0
// Adapted bodies: none
#include "FreeFunction_852bc0.h"

// Computes the source radius and scaled value, dispatching the event when both thresholds are met.
bool Function852bc0(void* target,
                    void* context,
                    Source_852bc0* source,
                    const Vec3_852bc0* pos,
                    float intensity)
{
    const float radius = PrepareSource_261290(source);
    if (source->strength >= g_thresholdA_20a45c8) {
        const float scale = GetScale_4201d0(radius, source->strength, g_thresholdA_20a45c8);
        if (scale >= g_thresholdB_20a45e0) {
            float outC;
            float outB;
            float outA;
            Dispatch_8535d0(target, *pos, scale, intensity, context, &outA, &outB, nullptr, &outC);
        }
    }
    return true;
}
