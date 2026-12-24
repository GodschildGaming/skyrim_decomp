// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6e0f50 Function6e0f50
// Adapted bodies: none.
#include "FreeFunction_6e0f50.h"

// Replace the owned object under a recursive lock and dispose of the previous object.
void Function6e0f50(State6e0f50* state, Object6e0f50* replacement)
{
    Lock6e0f50* held;
    acquire6e0f50(&held, &state->lock);
    auto* previous = state->current;
    if (replacement != previous) {
        state->current = replacement;
        delete previous;
    }

    if (auto* lock = held) {
// Order ownership checks after protected access.
        _mm_lfence();
        if (lock->owner == GetCurrentThreadId()) {
            if (lock->depth == 1) {
                lock->owner = 0;
// Publish cleared ownership before unlocking.
                _mm_mfence();
// Release the final acquisition atomically.
                _InterlockedCompareExchange(&lock->depth, 0, 1);
            } else {
// Drop one recursive acquisition.
                _InterlockedDecrement(&lock->depth);
            }
        }
    }
}
