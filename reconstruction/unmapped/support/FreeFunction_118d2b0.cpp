// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x118d2b0 Function118d2b0
// Adapted bodies: none.
#include "FreeFunction_118d2b0.h"

// Copy a range into the mapped buffer and bind it after unmapping.
bool Function118d2b0(Buffer118d2b0* buffer, unsigned first, unsigned count)
{
    void* destination = Map118d2b0(buffer, count, buffer->elementSize);
    if (!destination)
        return false;
    std::memcpy(destination, buffer->source + first * buffer->elementSize,
                count * buffer->elementSize);
    auto context = buffer->context;
    context->methods->unmap(context, buffer->resource, 0);
    context = buffer->context;
    context->methods->bind(context, 0, 1, &buffer->resource, &buffer->stride, &buffer->offset);
    return true;
}
