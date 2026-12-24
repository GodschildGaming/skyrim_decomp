// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x251260 Function251260
// Adapted bodies: none.
#include "FreeFunction_251260.h"

// Drain the queue and destroy items owned by it.
void Function251260(Queue251260* queue)
{
    while (Count251260(queue)) {
        Item251260* item = queue->head251260.item251260;
        Node251260* next = queue->head251260.next251260;
        if (next) {
            queue->head251260.next251260 = next->next251260;
            queue->head251260.item251260 = next->item251260;
            next->next251260 = nullptr;
            delete next;
        } else {
            queue->head251260.item251260 = nullptr;
        }
        if (queue->owns251260 && item)
            delete item;
    }
}
