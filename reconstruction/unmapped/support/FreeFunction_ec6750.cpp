// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xec6750 Functionec6750
// Adapted bodies: none.
#include "FreeFunction_ec6750.h"

#include <intrin.h>

// Atomically swaps a_self->ptr18 to *a_src, updates intrusive reference counts, and fences memory.
void Functionec6750(Holder_ec6750* a_self, RefObjectec6750* const* a_src)
{
    RefObjectec6750* held = nullptr;
    RefObjectec6750* oldPtr = nullptr;

    do {
        oldPtr = static_cast<RefObjectec6750*>(a_self->ptr18);
        // Atomic pointer exchange for shared holder slot.
        auto* prev = static_cast<RefObjectec6750*>(_InterlockedCompareExchangePointer(&a_self->ptr18, *a_src, oldPtr));
        if (prev != held) {
            RefObjectec6750* oldHeld = held;
            if (prev) {
                // Reference count is shared across threads.
                _InterlockedIncrement(&prev->refCount);
            }
            held = prev;
            // Reference count is shared across threads.
            if (oldHeld && _InterlockedExchangeAdd(&oldHeld->refCount, -1) == 1) {
                Destroyec6750(oldHeld, 1);
            }
        }
    } while (held != oldPtr);

    RefObjectec6750* newPtr = *a_src;
    if (oldPtr != newPtr) {
        if (newPtr) {
            // Reference count is shared across threads.
            _InterlockedIncrement(&newPtr->refCount);
        }
        // Reference count is shared across threads.
        if (oldPtr && _InterlockedExchangeAdd(&oldPtr->refCount, -1) == 1) {
            Destroyec6750(oldPtr, 1);
        }
    }

    // Full memory barrier after pointer swap and refcount updates.
    _mm_mfence();

    // Reference count is shared across threads.
    if (held && _InterlockedExchangeAdd(&held->refCount, -1) == 1) {
        Destroyec6750(held, 1);
    }
}
