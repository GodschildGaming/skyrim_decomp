// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x142b8a0 Function142b8a0
// Adapted bodies: none.
#include "FreeFunction_142b8a0.h"

// Release queued entries or notify the empty handler, then clear the count.
void Function142b8a0(Queue142b8a0* queue)
{
    if (queue->first == queue->last) {
        OnEmpty142b8a0(queue);
    } else {
        queue->clear142b8a0();
    }
    queue->count = 0;
}
