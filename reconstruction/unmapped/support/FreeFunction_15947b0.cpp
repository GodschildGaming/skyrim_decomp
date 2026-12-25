// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15947b0 Function15947b0
// Adapted bodies: none.

#include "FreeFunction_15947b0.h"

// Submit the fixed request while holding the context lock.
void Function15947b0(Context_15947b0* context)
{
    Request_15947b0 request;
    request.size = sizeof(request);
    request.code = 19;
    request.kind = 1;
    unsigned written;
    Guard_15947b0 guard(&context->lock);
    context->sink.submit(&written, &request, request.size);
}
