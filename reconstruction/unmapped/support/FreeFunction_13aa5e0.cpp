// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13aa5e0 Function13aa5e0
// Adapted bodies: none.
#include "FreeFunction_13aa5e0.h"

// Check whether the weak reference resolves and release the temporary ownership.
bool Function13aa5e0(Owner_13aa5e0* owner)
{
    Pair_13aa5e0 acquired;
    const bool present = Acquire_13aa5e0(&owner->weakRef, &acquired)->pointer != nullptr;
    auto* control = acquired.control;
    if (control) {
// Release the temporary strong reference atomically.
        if (_InterlockedDecrement(&control->strong) == 0) {
            control->slots->destroy(control);
// Drop the weak reference held by the last strong owner.
            if (_InterlockedDecrement(&control->weak) == 0)
                control->slots->dispose(control);
        }
    }
    return present;
}
