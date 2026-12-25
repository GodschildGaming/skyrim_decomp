// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdd5ed0 Functiondd5ed0
// Adapted bodies: none
#include "FreeFunction_dd5ed0.h"

// Forwards to OnNotify on owner->holder->target when target is non-null.
void Functiondd5ed0(Ownerdd5ed0* owner)
{
    // NOTE: original dereferences owner and owner->holder without null checks while checking target.
    Targetdd5ed0* target = owner->holder->target;
    if (target != nullptr) {
        target->OnNotify();
    }
}
