// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5fcc20 Function5fcc20
// Adapted bodies: none.
#include "FreeFunction_5fcc20.h"

// Release shared ownership and clear both members before optional deallocation.
Owner_5fcc20* Function5fcc20(Owner_5fcc20* owner, unsigned flags)
{
    auto* control = owner->control;
// Atomically identify the last strong reference.
    if (control && _InterlockedExchangeAdd(&control->strong, -1) == 1) {
        control->Dispose();
// Drop the implicit weak reference atomically.
        if (_InterlockedExchangeAdd(&control->weak, -1) == 1)
            control->Destroy();
    }
    Clear_5fcc20(owner->second);
    Clear_5fcc20(owner->first);
    if (flags & 1)
        Free_5fcc20(owner, sizeof(*owner));
    return owner;
}
