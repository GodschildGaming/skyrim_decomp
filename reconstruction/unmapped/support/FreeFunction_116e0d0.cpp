// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x116e0d0 Function116e0d0
// Adapted bodies: none
#include "FreeFunction_116e0d0.h"

// Acquires the queue spinlock, searches queued entries matching a_val (and a_key->ptr00 when HasValue_116e0d0(a_key) is non-zero), releases the lock, and returns whether a match was found.
bool Function116e0d0(Self_116e0d0* a_self, const Str_116e0d0* a_key, std::uint32_t a_val)
{
    // NOTE: original function does not check a_self, a_key, or queued entry pointers for null.
    Queue_116e0d0* const q = &a_self->queue08;
    bool found = false;

    bool locked = false;
    while (!locked) {
        // Atomic spinlock acquire on the shared queue lock word.
        locked = (_InterlockedCompareExchange(&q->lock08, 1, 0) == 0);
    }
    // Full memory barrier after acquiring the queue spinlock.
    _mm_mfence();

    std::uint32_t remaining = q->count330;
    std::uint32_t idx = q->head338;
    while (remaining != 0u) {
        --remaining;
        const Entry_116e0d0* const entry = q->items10[idx];
        if ((HasValue_116e0d0(a_key) == 0 || entry->ptr00 == a_key->ptr00) && entry->val08 == a_val) {
            found = true;
            break;
        }
        ++idx;
        idx %= 100u;
    }

    // Full memory barrier before releasing the queue spinlock.
    _mm_mfence();
    // Atomic spinlock release on the shared queue lock word.
    _InterlockedCompareExchange(&q->lock08, 0, 1);
    return found;
}
