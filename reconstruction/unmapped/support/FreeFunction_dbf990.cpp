// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdbf990 Functiondbf990
// Adapted bodies: none.
#include "FreeFunction_dbf990.h"

// Drop a node reference and queue newly unreferenced nodes once.
void Functiondbf990(Ownerdbf990* owner, Queuedbf990* queue)
{
    Resetdbf990(&owner->state);
    auto* node = owner->node;
    if (node) {
        if ((--node->flags & 0x03ffffff) == 0) {
            Removedbf990(queue, node);
            const unsigned flags = node->flags | 0x04000000;
            node->flags = flags;
            if ((static_cast<unsigned char>(flags >> 27) & 1) == 0) {
                node->previous = queue->tail->next->previous;
                node->next = queue->tail->next;
                queue->tail->next->previous = node;
                queue->tail->next = node;
                queue->tail = node;
                node->flags |= 0x08000000;
            }
        } else {
            Updatedbf990(node);
        }
    }
    Finishdbf990(owner, queue);
}
