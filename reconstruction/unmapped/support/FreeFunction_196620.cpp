// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x196620 Function196620
// Adapted bodies: none.
#include "FreeFunction_196620.h"

// Submit a request under the queue lock and report whether it was accepted.
bool Function196620(Queue_196620* queue, Source_196620* source, void* data, unsigned mode, bool flag)
{
    if (source) {
        Guard_196620 guard(&queue->lock);
        Request_196620 request;
        request.key = source->key;
        resolve_196620(source, &request.value);
        request.data = data;
        request.mode = mode;
        request.flag = flag;
        request.accepted = false;
        submit_196620(queue->items, &request);
        return request.accepted;
    }
    return false;
}
