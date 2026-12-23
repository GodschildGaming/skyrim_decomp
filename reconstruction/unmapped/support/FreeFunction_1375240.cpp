// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1375240 Function1375240
// Adapted bodies: none.
#include "FreeFunction_1375240.h"

// Register a callback and mark the context active once startup succeeds.
long long Function1375240(Context1375240* context, void* request)
{
    void* handle = nullptr;
    auto status = Register1375240(context->service, request, Callback1375240, 0, &handle);
    if (status) {
        return status;
    }
    context->handle = handle;
    if (!Start1375240(handle, 0, 0, 0, 0, 0, context)) {
        return Failed1375240();
    }
// Publish activation to concurrent readers.
    _InterlockedExchange8(&context->active, 1);
    return 0;
}
