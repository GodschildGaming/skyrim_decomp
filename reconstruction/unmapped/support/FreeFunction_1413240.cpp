// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1413240 Function1413240
// Adapted bodies: none.
#include "FreeFunction_1413240.h"

// Create a weak handle and release the incoming strong reference.
Handle1413240* Function1413240(Handle1413240* result, const Handle1413240* source)
{
    result->object = nullptr;
    result->owner = nullptr;
    if (source->owner) {
// Retain the weak reference atomically.
        _InterlockedIncrement(&source->owner->weak);
    }
    result->object = source->object;
    result->owner = source->owner;
    auto* control = source->owner;
    if (control) {
// Release the strong reference atomically.
        if (_InterlockedExchangeAdd(&control->strong, -1) == 1) {
            control->Destroy1413240();
// Drop the implicit weak reference.
            if (_InterlockedExchangeAdd(&control->weak, -1) == 1) {
                control->Release1413240();
            }
        }
    }
    return result;
}
