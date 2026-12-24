// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1433430 Function1433430
// Adapted bodies: none.
#include "FreeFunction_1433430.h"

// Test the acquired handle and release its temporary ownership.
bool Function1433430(Owner_1433430* owner)
{
    Handle_1433430 handle;
    const bool present = Acquire_1433430(&owner->source, &handle)->value != nullptr;
    auto* control = handle.control;
// Drop the temporary strong reference atomically.
    if (control && _InterlockedDecrement(&control->strong) == 0) {
        control->destroy();
// Release the implicit weak reference atomically.
        if (_InterlockedExchangeAdd(&control->weak, -1) == 1) {
            control->dispose();
        }
    }
    return present;
}
