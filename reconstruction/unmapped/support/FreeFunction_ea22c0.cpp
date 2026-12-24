// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xea22c0 Functionea22c0
// CI hash: 0xea22c0 ?Functionea22c0@@YAXPEAUTableea22c0@@@Z
// Adapted bodies: none.
#include "FreeFunction_ea22c0.h"

// Detach and release each occupied slot and reset every slot state.
void Functionea22c0(Tableea22c0* table)
{
    for (unsigned i = 0; i < table->count; ++i) {
        auto& slot = table->slots[i];
        if (slot.resource) {
            slot.resource->detach(slot.data);
            auto* resource = slot.resource;
// Release the shared slot reference atomically.
            if (_InterlockedExchangeAdd(&resource->refs, -1) == 1)
                delete resource;
            slot.resource = nullptr;
        }
        table->slots[i].state = 0;
    }
}
