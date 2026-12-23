// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5f71c0 Function5f71c0
// Adapted bodies: none.
#include "FreeFunction_5f71c0.h"

// Count the creation attempt under the lock and set the value on success.
void Function5f71c0(Queue5f71c0* queue, unsigned kind, void* input,
    void* data, unsigned value)
{
    Entry5f71c0* entry;
    {
        Guard5f71c0 guard(&queue->lock);
        entry = Create5f71c0(kind, input, data, queue);
        ++queue->count;
    }
    if (entry) {
        entry->value = value;
    }
}
