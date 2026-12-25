// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf055b0 Functionf055b0
// Adapted bodies: none
#include "FreeFunction_f055b0.h"

// Returns true when a_owner->sub120 is non-null, has bit 0 set, and has any bit in 0x1E0 set.
// NOTE: original dereferences a_owner without a null check.
bool Functionf055b0(const Owner_f055b0* a_owner)
{
    const Sub_f055b0* sub = a_owner->sub120;
    if (!sub) {
        return false;
    }
    if ((sub->flagByte30 & 1u) == 0u) {
        return false;
    }
    if ((sub->flags30 & 0x1E0u) != 0u) {
        return true;
    }
    return false;
}
