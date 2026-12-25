// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x28bad0 Function28bad0
// Adapted bodies: none.
#include "FreeFunction_28bad0.h"

// Forwards &a_owner->payload210 to Functioneb11e0 when bit 0x20 of flags19e is set.
// NOTE: original dereferences a_owner without a null check.
void Function28bad0(Owner_28bad0* a_owner)
{
    if ((a_owner->flags19e & 0x20u) != 0u) {
        Functioneb11e0(a_owner->payload210);
    }
}
