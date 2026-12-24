// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd06f80 Functiond06f80
// Adapted bodies: none.
#include "FreeFunction_d06f80.h"

// Test the stored or acquired handle against another handle and release any temporary ownership.
bool Functiond06f80(const Request_d06f80* request, const Handle_d06f80* other)
{
    auto* provider = request->provider;
    if (!request->useStored) {
        Handle_d06f80 temporary;
        const auto* handle = provider->ops->acquire(provider, &temporary);
        const bool result = handle->target && other->target
            ? handle->target->ops->test(handle->target, handle->value, other)
            : false;
        if (temporary.target)
            temporary.target->ops->release(temporary.target, temporary.value);
        return result;
    }
    const auto& handle = provider->stored;
    if (handle.target && other->target)
        return handle.target->ops->test(handle.target, handle.value, other);
    return false;
}
