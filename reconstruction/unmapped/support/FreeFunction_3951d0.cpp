// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3951d0 Function3951d0
// Adapted bodies: none
#include "FreeFunction_3951d0.h"

// Invokes virtual slot 3 on a_owner->target90 when a_owner->stateB0 equals 1.
// NOTE: original dereferences a_owner and target90 without null checks.
void Function3951d0(Owner_3951d0* a_owner)
{
    if (a_owner->stateB0 == 1u) {
        a_owner->target90->VFunc18();
    }
}
