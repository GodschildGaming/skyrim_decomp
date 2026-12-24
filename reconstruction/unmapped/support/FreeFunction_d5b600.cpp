// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd5b600 Functiond5b600
// Adapted bodies: none.
#include "FreeFunction_d5b600.h"

// Create the object on demand, refresh its owner and apply the requested setting.
void Functiond5b600(Ownerd5b600* owner, bool enabled)
{
    if (!owner->object) {
        auto* allocator = owner->context->allocator;
        void* storage = allocator->methods->requestStorage(allocator, 0xc0, 0);
        void* object = storage ? Created5b600(storage) : nullptr;
        if (owner->object) {
            Released5b600(owner->object);
        }
        owner->object = object;
    }
    owner->context->flags |= 0x400;
    Refreshd5b600(owner);
    Enabled5b600(owner->object, enabled);
}
