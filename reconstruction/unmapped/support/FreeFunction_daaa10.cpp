// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdaaa10 Functiondaaa10
// Adapted bodies: none.
#include "FreeFunction_daaa10.h"

// Free nested storage and drop the shared reference before final cleanup.
void Functiondaaa10(Ownerdaaa10* owner)
{
    if (owner->storage) {
        (*heapdaaa10)->release(heapdaaa10, *owner->storage);
        (*heapdaaa10)->release(heapdaaa10, owner->storage);
        owner->link = nullptr;
    } else {
        owner->link = nullptr;
    }
    auto* shared = owner->shared;
    if (shared) {
        const int count = --shared->references;
        if (count <= 0) {
            destroydaaa10(shared);
            (*heapdaaa10)->release(heapdaaa10, shared);
        }
    }
    finishdaaa10(owner);
}
