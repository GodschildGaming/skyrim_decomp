// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x547910 Function547910
// Adapted bodies: none.
#include "FreeFunction_547910.h"

// Apply the requested operation while holding a reference to the provided object.
bool Function547910(Context547910* context, void* first, unsigned mode, void* second)
{
    bool result = false;
    Handle547910 handle = {};
    context->provider->acquire(&context->provider, &handle);
    Object547910* object = handle.object;
    if (object)
        result = apply547910(object, mode, first, second);
    return result;
}
