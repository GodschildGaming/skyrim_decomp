// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2613a0 Function2613a0
// Adapted bodies: none
#include "FreeFunction_2613a0.h"

// Stores value into valueD4, scaling it by g_scale2613a0 when bit 0 of flagsDC is set.
void Function2613a0(Object2613a0* obj, float value)
{
    if ((obj->flagsDC & 1u) != 0)
    {
        obj->valueD4 = g_scale2613a0 * value;
    }
    else
    {
        obj->valueD4 = value;
    }
}
