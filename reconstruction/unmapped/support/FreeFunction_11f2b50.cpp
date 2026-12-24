// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11f2b50 Function11f2b50
// Adapted bodies: none.
#include "FreeFunction_11f2b50.h"

// Try to acquire the recursive lock and update the protected state on success.
bool Function11f2b50(Guarded11f2b50* object, void* input)
{
    const auto thread = GetCurrentThreadId();
// Order the ownership check after identifying the thread.
    _mm_lfence();
    bool acquired;
    if (object->owner == thread) {
// Count the recursive acquisition atomically.
        _InterlockedIncrement(&object->depth);
        acquired = true;
    } else {
// Claim an unowned lock without waiting.
        acquired = _InterlockedCompareExchange(&object->depth, 1, 0) == 0;
        if (acquired) {
            object->owner = thread;
// Publish ownership before updating state.
            _mm_sfence();
        }
    }

    if (acquired) {
        Update11f2b50(object->state, input);
// Complete protected reads before checking ownership.
        _mm_lfence();
        if (object->owner == GetCurrentThreadId()) {
            if (object->depth == 1) {
                object->owner = 0;
// Clear ownership before releasing the lock.
                _mm_mfence();
// Release only the final acquisition.
                _InterlockedCompareExchange(&object->depth, 0, 1);
            } else {
// Drop one recursive acquisition.
                _InterlockedDecrement(&object->depth);
            }
        }
    }
    return acquired;
}
