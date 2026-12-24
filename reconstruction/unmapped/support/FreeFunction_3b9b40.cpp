// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3b9b40 Function3b9b40
// Adapted bodies: none.
#include "FreeFunction_3b9b40.h"

// Dispatch a request to the resolved handler, substituting the fallback for a missing source.
void Function3b9b40(void* owner, void* source, void* fallback, void* context, void* data)
{
    auto* target = Resolve_3b9b40(owner);
    if (!target)
        return;

    auto* descriptor = Lookup_3b9b40(55);
    if (!descriptor)
        return;

    if (auto* handler = FindHandler_3b9b40(target, descriptor->id)) {
        Request_3b9b40 request;
        request.data = data;
        request.fallback = fallback;
        request.context = context;
        request.source = !source ? fallback : source;
        Dispatch_3b9b40(handler, &request);
    }
}
