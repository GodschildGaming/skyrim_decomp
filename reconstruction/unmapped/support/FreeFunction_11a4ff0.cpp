// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11a4ff0 Function11a4ff0
// Adapted bodies: none.
#include "FreeFunction_11a4ff0.h"

// Process an entry and retire it when its last reference drops.
bool Function11a4ff0(Owner11a4ff0* owner, void* first, void* second, void* third)
{
    auto* entry = acquire11a4ff0(owner->source);
    process11a4ff0(&owner->destination, entry, first, second, third);
    if (--entry->references == 0)
        return retire11a4ff0(owner, entry);
    return true;
}
