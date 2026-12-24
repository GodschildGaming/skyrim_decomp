// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x407750 Function407750
// Adapted bodies: none.
#include "FreeFunction_407750.h"

// Reset the queue and discard each node and its owned value.
void Function407750(Queue407750* queue)
{
    queue->state = 0;
    while (queue->list.count)
        delete queue->list.pop407750();
}
