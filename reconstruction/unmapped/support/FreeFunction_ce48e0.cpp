// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xce48e0 Functionce48e0
// Adapted bodies: none.
#include "FreeFunction_ce48e0.h"

// Transfer a distinct handle and release the previous owner reference.
Handle_ce48e0* Functionce48e0(Handle_ce48e0* dest, Handle_ce48e0* source)
{
    if (source->owner != dest->owner) {
        if (dest->owner) {
// Release the shared reference atomically.
            _InterlockedDecrement(&dest->owner->references);
        }
        dest->owner = source->owner;
        dest->value = source->value;
        source->owner = nullptr;
        source->value = nullptr;
    }
    return dest;
}
