// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11f6610 Function11f6610
// Adapted bodies: none.
#include "FreeFunction_11f6610.h"

// Count a pending request only when the gate is inactive, then release the caller's lock.
bool Function11f6610(Gate_11f6610* gate)
{
    auto* lock = &gate->lock;
    acquire_11f6610(lock, 0);
    const bool accepted = gate->active == 0;
    if (accepted)
        ++gate->pending;

    if (lock) {
// Order the owner check after the protected reads.
        _mm_lfence();
        if (lock->owner == currentThread_11f6610()) {
            if (lock->depth == 1) {
                lock->owner = 0;
// Publish the cleared owner before releasing the lock.
                _mm_mfence();
// Release only the last acquisition.
                _InterlockedCompareExchange(&lock->depth, 0, 1);
            } else {
// Drop one recursive acquisition.
                _InterlockedDecrement(&lock->depth);
            }
        }
    }
    return accepted;
}
