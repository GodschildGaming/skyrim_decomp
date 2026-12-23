// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9929e0 Function9929e0
// Adapted bodies: none.
#include "FreeFunction_9929e0.h"

// Check for an empty list under the lock and release one level of ownership.
bool Function9929e0(List_9929e0* list)
{
    Lock_9929e0* acquired;
    Acquire_9929e0(&acquired, &list->lock_9929e0);
    auto* sentinel = list->sentinel_9929e0;
    const bool empty = !sentinel || sentinel->next_9929e0 == sentinel;
    auto* held = acquired;
    if (held) {
// Order the ownership check after protected reads.
        _mm_lfence();
        if (held->owner_9929e0 == GetCurrentThreadId()) {
            if (held->depth_9929e0 == 1) {
                held->owner_9929e0 = 0;
// Publish the cleared owner before unlocking.
                _mm_mfence();
// Release only the final ownership level.
                _InterlockedCompareExchange(&held->depth_9929e0, 0, 1);
            } else {
// Drop one recursive acquisition atomically.
                _InterlockedDecrement(&held->depth_9929e0);
            }
        }
    }
    return empty;
}
