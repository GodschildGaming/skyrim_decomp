// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdbf7f0 Functiondbf7f0
// Adapted bodies: none.
#include "FreeFunction_dbf7f0.h"

// Decrement the packed count and link an unmarked node into the ring.
void Functiondbf7f0(Ownerdbf7f0* owner, Ringdbf7f0* ring)
{
    Cleanupdbf7f0(owner->payload, ring);
    Nodedbf7f0* node = owner->node;
    if (node)
        --node->flags;
    if (node && !node->marked(27)) {
        node->previous = ring->anchor->next->previous;
        node->next = ring->anchor->next;
        ring->anchor->next->previous = node;
        ring->anchor->next = node;
        ring->anchor = node;
        node->flags |= 0x08000000;
    }
    Finishdbf7f0(owner, ring);
}
