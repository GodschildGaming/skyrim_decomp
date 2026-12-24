// Source exposure: binary-analysis (the pinned image listing and its setting names).
// Code origin: adapted from the merged twin 0x423e00 (skyrim_shared/facegen/BSFaceGenAnimationData_423e00); types, offsets, callees and globals from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0x423e30 Function423e30
// CI hash: 0x423e30 ?Function423e30@@YAMXZ
// Adapted bodies: the compared body, from its twin 0x423e00 (skyrim_shared/facegen/BSFaceGenAnimationData_423e00).
#include "FreeFunction_423e30.h"

// Returns the track speed setting, or zero when it is negative.
float Function423e30()
{
    const float speed = fTrackSpeed;
    return speed > 0.0f ? speed : 0.0f;
}
