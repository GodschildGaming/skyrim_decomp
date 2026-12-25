// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x155f90 Function155f90
// Adapted bodies: none
#include "FreeFunction_155f90.h"

// Store a_value in value08 when inner00 is non-null and inner00->kind1A equals 0x2B.
void Function155f90(Owner155f90* a_owner, void* a_value)
{
    const Inner155f90* inner = a_owner->inner00;
    if (inner != nullptr && inner->kind1A == 0x2BU) {
        a_owner->value08 = a_value;
    }
}
