// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xce5710 Functionce5710
// Adapted bodies: none.
#include "FreeFunction_ce5710.h"

// Try to claim the queue and process pending data on overflow or request.
void Functionce5710(Queuece5710* queue, bool flush)
{
// Claim exclusive access without waiting.
    const bool acquired = _InterlockedCompareExchange(&queue->busy, 1, 0) == 0;
    if (!acquired)
        return;

// Order queue accesses after acquisition.
    _mm_mfence();
    queue->owner = GetCurrentThreadId();
    if (queue->amount >= 0x10000 && queue->position > queue->limit) {
        processce5710(queue, queue->end - queue->start);
        resetce5710(queue);
    } else if (flush) {
        processce5710(queue, queue->end - queue->start);
    }
    queue->owner = 0;
    queue->busy = 0;
// Complete the release before returning.
    _mm_mfence();
}
