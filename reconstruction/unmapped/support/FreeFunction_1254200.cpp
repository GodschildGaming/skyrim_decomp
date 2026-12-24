// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1254200 Function1254200
// Adapted bodies: none.
#include "FreeFunction_1254200.h"

// Submit a copy of the callback only when the queue is enabled and active.
std::int64_t Function1254200(Context1254200* context, void* item, Callback1254200 callback)
{
    std::int64_t result = -1;
    if (context->enabled && context->active)
        result = Submit1254200(context->queue, item, callback);
    return result;
}
