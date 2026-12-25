// Source exposure: mixed (the image's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the body follows the merged unit unmapped/support/NiPoint3Interpolator_f84cf0, the three-component version of the same function
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the float comparisons have no unordered-result check, which only the fast floating-point recipe leaves out.
// 0xf85820 NiQuaternionInterpolator::Update4
// Adapted bodies: NiQuaternionInterpolator::Update4 follows the merged NiPoint3Interpolator::Update3 (unmapped/support/NiPoint3Interpolator_f84cf0.cpp)
#include "NiQuaternionInterpolator_f85820.h"

// Writes the rotation at the given time to a_value. When the time is the one of the last update, the stored rotation is
// written as it is; otherwise it is first computed again if there are keys. Returns false when the stored rotation is the
// invalid one; at a new time a_value and the remembered time are then left alone.
bool NiQuaternionInterpolator::Update4(float a_time, NiObjectNET*, NiQuaternion& a_value)
{
    if (a_time == lastTime) {
        a_value = quatValue;
        if (g_invalidQuaternion == quatValue) {
            return false;
        }
        return true;
    }

    if (rotData) {
        const std::uint32_t keyCount = rotData->numKeys;
        const std::uint32_t keyKind = rotData->keyType;
        const std::uint8_t  keyStride = rotData->keySize;
        const void* const   keyArray = rotData->keys;
        if (keyCount != 0) {
            quatValue = InterpolateRotKeyf6f860(a_time, keyArray, keyKind, keyCount, &lastIndex, keyStride);
        }
    }

    if (g_invalidQuaternion == quatValue) {
        return false;
    }

    a_value = quatValue;
    lastTime = a_time;
    return true;
}
