// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5f7640 Function5f7640
// Adapted bodies: none.
#include "FreeFunction_5f7640.h"

// Consume one pending request under the queue lock and release its temporary buffer.
bool Function5f7640(Queue_5f7640* queue, unsigned id, void* data)
{
// NOTE: The item is an output parameter written by the processor.
    Result_5f7640 result;
    Guard_5f7640 guard(&queue->lock);
    --queue->pending;
    return Process_5f7640(id, data, queue, &result, &queue->tail);
}
