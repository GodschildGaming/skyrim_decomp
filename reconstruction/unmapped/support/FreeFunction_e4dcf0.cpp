// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe4dcf0 Functione4dcf0
// Adapted bodies: none.
#include "FreeFunction_e4dcf0.h"

// Allocate missing state before continuing with the owner.
void Functione4dcf0(OwnerE4dcf0* owner)
{
    if (!owner->state)
    {
        unsigned tag = 0x144;
        auto* heap = heapE4dcf0;
        void* storage = heap->table->requestStorage(heap, owner, sizeof(StateE4dcf0), &tag);
        owner->state = storage ? new (storage) StateE4dcf0 : nullptr;
    }
    ContinueE4dcf0(owner);
}
