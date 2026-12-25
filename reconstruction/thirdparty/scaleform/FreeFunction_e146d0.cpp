// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from merged 0xe14680 (unmapped/support/FreeFunction_e14680), which does the same through a holder.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xe146d0 PopFirste146d0
// CI hash: 0xe146d0 ?PopFirste146d0@@YAXPEAUQueueState_e14680@@@Z
// Adapted bodies: PopFirste146d0 from this repository's reconstruction/unmapped/support/FreeFunction_e14680.cpp (CC0-1.0).
#include "FreeFunction_e146d0.h"

// Does nothing but lock and unlock when the queue is empty.
void PopFirste146d0(QueueState_e14680* a_queue)
{
    EnterCriticalSection(a_queue);
    QueueNode_e14680* const node = a_queue->head;
    if (node) {
        if (node->next) {
            a_queue->head = node->next;
            a_queue->head->prev = nullptr;
        } else {
            a_queue->head = nullptr;
            a_queue->tail = nullptr;
        }
        CloseHandle(node->handle);
    }
    LeaveCriticalSection(a_queue);
}
