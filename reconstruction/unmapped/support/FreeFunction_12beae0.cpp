// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12beae0 Function12beae0
// CI hash: 0x12beae0 ?Function12beae0@@YA_JPEAUQueue_12beae0@@V?$function@$$A6AXXZ@std@@@Z
// Adapted bodies: none.
#include "FreeFunction_12beae0.h"

// Submit a copy to the first active handler and report failure when unavailable.
long long Function12beae0(Queue_12beae0* queue, Callback_12beae0 callback)
{
    long long result = -1;
    if (queue->state && queue->state->active && queue->count > 0) {
        auto* handler = queue->handlers[0];
        if (handler)
            result = handler->submit(callback);
    }
    return result;
}
