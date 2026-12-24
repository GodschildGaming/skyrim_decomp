// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6438b0 Function6438b0
// Adapted bodies: none.
#include "FreeFunction_6438b0.h"

// Adjust the level within its bounds and release one lock acquisition.
void Function6438b0(State6438b0* state, bool increase)
{
    auto& lock = state->lock;
    acquire6438b0(&lock, 0);
    if (increase) {
        if (state->level < 2)
            ++state->level;
    } else if (state->level > 0) {
        --state->level;
    }

// Order lock observations before checking ownership.
    _mm_lfence();
    if (lock.owner == GetCurrentThreadId()) {
        if (lock.depth == 1) {
            lock.owner = 0;
// Publish the cleared owner before unlocking.
            _mm_mfence();
// Release only the last acquisition.
            _InterlockedCompareExchange(&lock.depth, 0, 1);
        } else {
// Drop a recursive acquisition atomically.
            _InterlockedDecrement(&lock.depth);
        }
    }
}
