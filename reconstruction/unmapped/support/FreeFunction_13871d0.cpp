// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13871d0 Function13871d0
// Adapted bodies: none.
#include "FreeFunction_13871d0.h"

// Check whether the acquired handle holds an object and release the temporary reference.
bool Function13871d0(Source13871d0* source)
{
    Handle13871d0 handle;
    const bool present = acquire13871d0(&source->slot, &handle)->object != nullptr;
    auto* control = handle.control;
    if (control) {
// Release the temporary strong reference.
        if (_InterlockedExchangeAdd(&control->strong, -1) - 1 == 0) {
            control->dispose();
// Drop the implicit weak reference.
            if (_InterlockedExchangeAdd(&control->weak, -1) == 1) {
                control->destroy();
            }
        }
    }
    return present;
}
