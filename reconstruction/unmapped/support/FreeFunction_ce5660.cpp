// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xce5660 Functionce5660
// Adapted bodies: none.
#include "FreeFunction_ce5660.h"

// Drop a reference and process the preceding record under the queue lock.
void Functionce5660(Queuece5660* queue, void* context, bool flag, Recordce5660** end)
{
    if (!end)
        return;

    long* lock = &queue->lock;
// Acquire exclusive access to the queue.
    while (_InterlockedCompareExchange(lock, 1, 0))
        Sleep(0);
// Order queue access after acquisition.
    _mm_mfence();
    queue->owner = GetCurrentThreadId();
    Recordce5660* record = end[-1];
// Release the pending record reference.
    _InterlockedDecrement(&record->references);
    Processce5660(queue, context, flag, record);
    queue->owner = 0;
    if (lock) {
        *lock = 0;
// Publish the completed unlock.
        _mm_mfence();
    }
}
