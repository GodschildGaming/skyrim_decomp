// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe4f090 Functione4f090
// Adapted bodies: none
#include "FreeFunction_e4f090.h"

// Return false when inner180 is non-null and bit 0 of flags88 is clear; otherwise return true.
bool Functione4f090(const OwnerE4f090* a_owner)
{
    const InnerE4f090* inner = a_owner->inner180;
    if (inner != nullptr && (inner->flags88 & 1U) == 0U) {
        return false;
    }
    return true;
}
