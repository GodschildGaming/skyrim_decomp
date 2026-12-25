// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2612b0 Function2612b0
// Adapted bodies: none
#include "FreeFunction_2612b0.h"

// Returns valueD0 divided by g_scale2612b0 when bit 0 of flagsDC is set, or valueD0 otherwise.
float Function2612b0(const Obj_2612b0* a_obj)
{
    float value = a_obj->valueD0;
    if ((a_obj->flagsDC & 1u) != 0u) {
        value /= g_scale2612b0;
    }
    return value;
}
