// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14c3330 Function14c3330
// Adapted bodies: none.
#include "FreeFunction_14c3330.h"

// Visit occupied ring entries while holding the queue lock.
void Function14c3330(Queue_14c3330* queue, void** context)
{
    bool acquired;
    do {
// Acquire exclusive queue access.
        acquired = _InterlockedCompareExchange(&queue->lock, 1, 0) == 0;
    } while (!acquired);
// Order queue reads after acquisition.
    _mm_mfence();
    unsigned remaining = queue->count;
    unsigned index = queue->head;
    while (remaining) {
        --remaining;
        void* value = queue->entries[index].value;
        if (value) {
            Visit_14c3330(value, *context);
        }
        index = (index + 1) & 127;
    }
// Finish all visits before unlocking.
    _mm_mfence();
// Release the queue lock.
    _InterlockedCompareExchange(&queue->lock, 0, 1);
}
