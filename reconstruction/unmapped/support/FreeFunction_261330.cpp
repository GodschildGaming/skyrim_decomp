// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x261330 Function261330
// Adapted bodies: none.
#include "FreeFunction_261330.h"

// Stores a_value / g_divisor261330 into valueD0 when flagsDC bit 0 is clear.
void Function261330(Obj261330* a_obj, float a_value)
{
    if ((a_obj->flagsDC & 1u) == 0u) {
        a_value /= g_divisor261330;
    }
    a_obj->valueD0 = a_value;
}
