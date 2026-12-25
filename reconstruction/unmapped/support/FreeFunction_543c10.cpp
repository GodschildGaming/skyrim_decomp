// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x543c10 Function543c10
// Adapted bodies: none.
#include "FreeFunction_543c10.h"

// Acquire a temporary resource and return the processing result.
bool Function543c10(Context543c10* context, Provider543c10* provider, void* destination, void* first, void* second)
{
    Handle543c10 handle;
    if (provider->Acquire543c10(&handle)) {
        Request543c10 request{ &context->state, first, second, destination, true };
        Process543c10(handle.resource, &request);
        return request.success;
    }
    return false;
}
