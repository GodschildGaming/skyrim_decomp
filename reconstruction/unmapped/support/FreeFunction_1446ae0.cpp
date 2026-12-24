// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1446ae0 Function1446ae0
// Adapted bodies: none.
#include "FreeFunction_1446ae0.h"

// Create the operation handle and mark it started after a successful submission.
long long Function1446ae0(Operation_1446ae0* operation, void* options)
{
    void* handle = nullptr;
// Reset the shared completion flag.
    _InterlockedExchange8(&operation->complete, 0);
    auto* provider = operation->provider;
    auto error = Create_1446ae0(provider, options, Callback_1446ae0, 0, &handle);
    if (error)
        return error;

    operation->handle = handle;
    auto flags = provider->methods->GetFlags_1446ae0(provider);
    if (!Begin_1446ae0(operation->handle, 0, 0, 0, 0, flags, operation))
        return LastError_1446ae0();
// Publish success to other threads.
    _InterlockedExchange8(&operation->started, 1);
    return 0;
}
