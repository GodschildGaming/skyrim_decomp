// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12ebf10 Function12ebf10
// Adapted bodies: none.
#include "FreeFunction_12ebf10.h"

#include <intrin.h>
#include <new>

// Clean up the owner, release shared ownership and optionally free its storage.
Owner12ebf10* Function12ebf10(Owner12ebf10* owner, unsigned flags)
{
    owner->methods = g_methods12ebf10;
    Cleanup12ebf10(owner);
    Control12ebf10* control = owner->control;
// Only the last strong reference disposes of the object.
    if (control && _InterlockedExchangeAdd(&control->strong, -1) == 1) {
        control->methods->dispose(control);
// Drop the implicit weak reference after disposal.
        if (_InterlockedExchangeAdd(&control->weak, -1) == 1)
            control->methods->destroy(control);
    }
    if (flags & 1)
        ::operator delete(owner, sizeof(Owner12ebf10));
    return owner;
}
