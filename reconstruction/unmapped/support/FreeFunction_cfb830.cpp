// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcfb830 Functioncfb830
// Adapted bodies: none.

#include "FreeFunction_cfb830.h"

// Append a weighted entry with the current context if a slot is available.
void Functioncfb830(Queuecfb830* queue, unsigned id, unsigned first, unsigned second,
    bool flag, float weight)
{
    if (queue->count >= 2)
        return;

    auto& slot = queue->entries[queue->count];
    slot.id = id;
    slot.first = first;
    slot.second = second;
    slot.flag = flag;
    slot.weight = weight;
    assigncfb830(&slot.context, currentcfb830());

    auto* entry = &queue->entries[queue->count];
    if (!queue->head)
        queue->head = entry;
    if (queue->tail)
        queue->tail->next = entry;
    queue->tail = entry;
    entry->next = nullptr;
    ++queue->count;
}
