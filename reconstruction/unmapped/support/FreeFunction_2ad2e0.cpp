// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2ad2e0 Function2ad2e0
// Adapted bodies: none
#include "FreeFunction_2ad2e0.h"

// Set or clear bit 11 (0x800) in flags28 according to a_enable.
void Function2ad2e0(Object2ad2e0* a_obj, bool a_enable)
{
    if (a_enable) {
        a_obj->flags28 |= 0x800U;
    } else {
        a_obj->flags28 &= ~0x800U;
    }
}
