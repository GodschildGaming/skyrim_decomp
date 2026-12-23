// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xce58b0 Functionce58b0
// Adapted bodies: none.
#include "FreeFunction_ce58b0.h"

// Process one queued node if this thread can acquire the lock.
void Functionce58b0(Queuece58b0* queue)
{
// Claim exclusive access to the queue.
    const bool acquired = _InterlockedCompareExchange(&queue->locked, 1, 0) == 0;
    if (acquired) {
// Order queue reads after lock acquisition.
        _mm_mfence();
        queue->owner = GetCurrentThreadId();
        auto node = queue->current;
        if (!node)
            node = queue->head;
        if (node) {
            processce58b0(queue, node);
            node = node->next;
        }
        queue->current = node;
        finishce58b0(queue);
        queue->owner = 0;
        queue->locked = 0;
// Publish the cleared lock before returning.
        _mm_mfence();
    }
}
