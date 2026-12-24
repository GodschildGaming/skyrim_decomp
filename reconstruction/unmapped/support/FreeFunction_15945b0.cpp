// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15945b0 Function15945b0
// Adapted bodies: none.
#include "FreeFunction_15945b0.h"

// Dispatch an item and its key while holding the recursive lock.
void Function15945b0(Queue_15945b0* queue, Item_15945b0* item)
{
    Guard_15945b0 guard(&queue->lock);
    unsigned result;
    queue->receiver.receive(&result, item, item->key);
}
