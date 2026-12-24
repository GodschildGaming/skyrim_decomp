// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd0f550 Functiond0f550
// Adapted bodies: none.
#include "FreeFunction_d0f550.h"

// Query the service with a temporary handle and store the boolean result.
void Functiond0f550(Request_d0f550* request)
{
    auto* source = request->source;
    Handle_d0f550* handle;
    auto* owner = Resolve_d0f550(request, 0);
    Acquire_d0f550(owner, &handle, source, -1, false);
    auto* service = request->service;
    bool value = service->methods->query(service, &request->source->payload, &handle, 0);
    auto* result = request->result;
    Clear_d0f550(result);
    result->kind = 2;
    result->value = value;
    auto* held = handle;
    if (--held->refs == 0)
        Release_d0f550(held);
}
