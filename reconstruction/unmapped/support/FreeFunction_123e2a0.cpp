// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x123e2a0 Function123e2a0
// Adapted bodies: none.
#include "FreeFunction_123e2a0.h"

// Insert the node into its bucket in ascending order of combined value.
void Function123e2a0(Queue123e2a0* queue, Node123e2a0* node)
{
    float value = node->start + node->offset;
    unsigned index = value >= queue->range ? 19 : static_cast<unsigned>(value * 19.0f / queue->range);
    Node123e2a0** link = &queue->buckets[index];
    while (*link) {
        Node123e2a0* current = *link;
        if (current->start + current->offset >= value)
            break;
        link = &current->next;
    }
    Node123e2a0* current = *link;
    if (current)
        current->previous = &node->next;
    node->next = *link;
    node->previous = link;
    *link = node;
}
