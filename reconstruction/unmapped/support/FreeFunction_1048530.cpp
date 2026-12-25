// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1048530 Function1048530
// Adapted bodies: none
#include "FreeFunction_1048530.h"

#include <intrin.h>

// Atomically increment the target object's reference count when present.
void Function1048530(Owner1048530* a_owner)
{
    Holder1048530** slot = (a_owner->ptr10 != nullptr)
        ? static_cast<Holder1048530**>(static_cast<void*>(a_owner->ptr10 + 0x20))
        : nullptr;
    if (slot != nullptr && *slot != nullptr && (*slot)->ref10 != nullptr) {
        // Atomic reference-count increment across threads.
        _InterlockedIncrement(&(*slot)->ref10->refCount08);
    }
}
