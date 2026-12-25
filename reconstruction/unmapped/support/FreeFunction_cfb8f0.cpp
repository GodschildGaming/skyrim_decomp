// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcfb8f0 Functioncfb8f0
// Adapted bodies: none.
#include "FreeFunction_cfb8f0.h"

// Initialize and append the embedded node when its slot is free.
void Functioncfb8f0(Queuecfb8f0* queue, unsigned first, unsigned second, unsigned short kind, unsigned short state, unsigned short flags, unsigned id)
{
    const unsigned index = queue->count;
    if (index >= 1)
        return;

    auto& slot = queue->nodes[index];
    slot.state = state;
    slot.flags = flags;
    slot.first = first;
    slot.index = id;
    slot.second = second;
    slot.kind = kind;

    auto* node = &queue->nodes[queue->count];
    if (!queue->head)
        queue->head = node;
    if (queue->tail)
        queue->tail->next = node;
    queue->tail = node;
    node->next = nullptr;
    ++queue->count;
}
