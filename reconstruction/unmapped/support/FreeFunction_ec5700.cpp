// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xec5700 Functionec5700
// Adapted bodies: none.
#include "FreeFunction_ec5700.h"

// Enqueues a_node into the priority bucket matching its payload and signals the queue semaphore.
bool Functionec5700(Queue_ec5700* a_queue, Node_ec5700* a_node)
{
    return a_queue->Enqueue(a_node);
}
