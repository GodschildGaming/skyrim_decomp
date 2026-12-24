// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12ea760 Function12ea760
// Adapted bodies: none.
#include "FreeFunction_12ea760.h"

// Transfer the fetched handle and release any remaining temporary ownership.
Handle12ea760* Function12ea760(Handle12ea760* out)
{
    Handle12ea760 temp;
    auto source = Fetch12ea760(&temp);
    out->object = source->object;
    auto control = source->control;
    source->control = nullptr;
    source->object = nullptr;
    out->control = control;
    auto owner = temp.control;
    if (owner) {
// Release the temporary strong reference atomically.
        if (_InterlockedExchangeAdd(&owner->strong, -1) == 1) {
            owner->Dispose12ea760();
// Drop the implicit weak reference atomically.
            if (_InterlockedExchangeAdd(&owner->weak, -1) == 1)
                owner->Free12ea760();
        }
    }
    return out;
}
