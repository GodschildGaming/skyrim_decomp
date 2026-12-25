// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3c91e0 Function3c91e0
// Adapted bodies: none
#include "FreeFunction_3c91e0.h"

// Returns true when a_owner->sub1C8 is non-null and either ptr00 or ptr08 is non-null.
// NOTE: original dereferences a_owner without a null check.
bool Function3c91e0(const Owner_3c91e0* a_owner)
{
    const Sub_3c91e0* sub = a_owner->sub1C8;
    if (sub && (sub->ptr00 != nullptr || sub->ptr08 != nullptr)) {
        return true;
    }
    return false;
}
