// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcfba40 Functioncfba40
// Adapted bodies: none.
#include "FreeFunction_cfba40.h"

// Append a node and initialize the head if the queue was empty.
void Functioncfba40(Queue_cfba40* queue, Node_cfba40* node)
{
    if (!queue->head)
        queue->head = node;
    if (queue->tail)
        queue->tail->next = node;
    queue->tail = node;
    node->next = nullptr;
}
