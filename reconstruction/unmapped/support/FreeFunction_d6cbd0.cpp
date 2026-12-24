// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd6cbd0 Functiond6cbd0
// Adapted bodies: none.
#include "FreeFunction_d6cbd0.h"

// Release the first entry and shift the remaining entries forward.
void Functiond6cbd0(Queued6cbd0* queue)
{
    if (!queue->list.count)
        return;

    if (auto* first = queue->list.entries[0]) {
        Destroyd6cbd0(first);
        heapd6cbd0->ops->release(heapd6cbd0, first);
    }

    for (unsigned i = 1; i < queue->list.count; ++i)
        queue->list.entries[i - 1] = queue->list.entries[i];
    queue->list.entries[queue->list.count - 1] = nullptr;
    Resized6cbd0(&queue->list, queue->list.count - 1);
}
