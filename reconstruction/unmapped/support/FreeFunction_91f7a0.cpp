// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x91f7a0 Function91f7a0
// Adapted bodies: none.
#include "FreeFunction_91f7a0.h"

static inline void clear91f7a0(Item91f7a0*& slot)
{
    if (auto* item = slot) {
        slot = nullptr;
// Release one shared reference atomically.
        if (_InterlockedExchangeAdd(&item->references, -1) == 1) {
            delete item;
        }
    }
}

// Deactivate and release both items before finalizing their owner.
void Function91f7a0(Owner91f7a0* owner)
{
    if (auto* item = owner->first) {
        item->active = 0;
    }
    clear91f7a0(owner->first);
    if (auto* item = owner->second) {
        item->active = 0;
    }
    clear91f7a0(owner->second);
    finish91f7a0(owner);
}
