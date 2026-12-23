// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5f7250 Function5f7250
// Adapted bodies: none.
#include "FreeFunction_5f7250.h"

// Count creation attempts under the lock and set the value on a successful result.
void Function5f7250(Owner5f7250* owner, unsigned kind, void* first, void* second, unsigned value)
{
    Entry5f7250* entry;
    {
        Guard5f7250 guard(&owner->lock5f7250);
        entry = Create5f7250(kind, first, second, owner);
        ++owner->count5f7250;
    }
    if (entry)
        entry->value5f7250 = value;
}
