// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x700da0 Function700da0
// Adapted bodies: none
#include "FreeFunction_700da0.h"

// Returns true when a_owner->sub10 is non-null and its flag469 byte is non-zero.
// NOTE: original dereferences a_owner without a null check.
bool Function700da0(const Owner_700da0* a_owner)
{
    const Sub_700da0* sub = a_owner->sub10;
    if (sub && sub->flag469 != 0u) {
        return true;
    }
    return false;
}
