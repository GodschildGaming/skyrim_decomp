// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdf1820 Functiondf1820
// Adapted bodies: none.
#include "FreeFunction_df1820.h"

// Move pending entries on expiry and recompute the active count and total.
void Functiondf1820(Queue_df1820* queue)
{
    if (--queue->remaining == 0) {
        auto* pending = &queue->pending;
        while (pending->next != pending) {
            auto* active = &queue->active;
            auto* item = queue->pending.next;
            item->previous->next = item->next;
            item->next->previous = item->previous;
            item->previous = active->previous;
            item->next = active;
            active->previous->next = item;
            active->previous = item;
        }
        queue->remaining = queue->interval;
    }

    queue->count = 0;
    queue->total = 0;
    for (auto* item = queue->active.next; item != &queue->active; item = item->next) {
        ++queue->count;
        queue->total += Measure_df1820(static_cast<Item_df1820*>(item)->payload);
    }
}
