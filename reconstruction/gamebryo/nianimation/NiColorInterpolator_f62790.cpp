// Source exposure: mixed (the image's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the body follows the merged unit unmapped/support/NiPoint3Interpolator_f84cf0, the three-component version of the same function
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the float comparisons have no unordered-result check, which only the fast floating-point recipe leaves out.
// 0xf62790 NiColorInterpolator::Update2
// Adapted bodies: NiColorInterpolator::Update2 follows the merged NiPoint3Interpolator::Update3 (unmapped/support/NiPoint3Interpolator_f84cf0.cpp)
#include "NiColorInterpolator_f62790.h"

// Writes the color at the given time to a_value. When the time is the one of the last update, the stored color is
// written as it is; otherwise it is first computed again if there are keys. Returns false when the stored color is the
// invalid one; at a new time a_value and the remembered time are then left alone.
bool NiColorInterpolator::Update2(float a_time, NiObjectNET*, NiColorA& a_value)
{
    if (a_time == lastTime) {
        a_value = colorValue;
        if (g_invalidColorA == colorValue) {
            return false;
        }
        return true;
    }

    if (colorData) {
        const std::uint32_t keyCount = colorData->numKeys;
        const std::uint32_t keyKind = colorData->keyType;
        const std::uint8_t  keyStride = colorData->keySize;
        const void* const   keyArray = colorData->keys;
        if (keyCount != 0) {
            colorValue = InterpolateColorKeyf6f150(a_time, keyArray, keyKind, keyCount, &lastIndex, keyStride);
        }
    }

    if (g_invalidColorA == colorValue) {
        return false;
    }

    a_value = colorValue;
    lastTime = a_time;
    return true;
}
