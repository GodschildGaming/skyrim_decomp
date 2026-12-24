// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5288b0 Function5288b0
// Adapted bodies: none.
#include "FreeFunction_5288b0.h"

// Retain the replacement before releasing the slot's previous reference.
void Function5288b0(Owner_5288b0* owner, Ref_5288b0* next)
{
    auto& current = owner->slot->current;
    auto* previous = current;
    if (previous == next)
        return;

    if (next) {
// Retain the shared object atomically.
        _InterlockedIncrement(&next->refs);
    }
    current = next;
// Only the last release may dispose of the object.
    if (previous && _InterlockedExchangeAdd(&previous->refs, -1) == 1)
        previous->dispose_5288b0();
}
