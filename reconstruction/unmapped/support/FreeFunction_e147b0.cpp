// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe147b0 Functione147b0
// Adapted bodies: none.
#include "FreeFunction_e147b0.h"

// Drain the queue and dispose of each payload while holding the lock.
void Functione147b0(Queue_e147b0* queue)
{
    enter_e147b0(queue);
    auto* node = queue->pop();
    while (node) {
        dispose_e147b0(node->data);
        node = queue->pop();
    }
    leave_e147b0(queue);
}
