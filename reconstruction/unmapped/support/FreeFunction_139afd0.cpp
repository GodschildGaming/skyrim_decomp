// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x139afd0 Function139afd0
// Adapted bodies: none.

#include <intrin.h>
#include "FreeFunction_139afd0.h"

static inline void StopResource_139afd0(Context_139afd0* context)
{
    Guard_139afd0 guard(&context->first);
    if (context->resource)
        Stop_139afd0(context->resource);
}

// Stop an active resource once and notify its owner under a separate lock.
void Function139afd0(Context_139afd0* context)
{
// Atomically claim the stop request.
    if (_InterlockedExchange8(&context->stopped, 1) || !context->active)
        return;

    StopResource_139afd0(context);
    Reset_139afd0(context->buffer);
    {
        Guard_139afd0 guard(&context->second);
        if (context->owner)
            context->owner->callback.invoke();
    }
}
