// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd58120 Functiond58120
// Adapted bodies: none.
#include "FreeFunction_d58120.h"

// Attach a newly populated item and drop the temporary reference.
void Functiond58120(Ownerd58120* owner)
{
    auto value = Lookupd58120(owner);
    if (value) {
        auto allocator = owner->context->pool->allocator;
        auto storage = (*allocator)->requestStorage(allocator, 0x90, 0);
        auto item = storage ? Constructd58120(storage, owner->context) : nullptr;
        SetValued58120(item, value);
        Attachd58120(owner->receiver, item);
        if (item && (item->references & 0x3ffffff)) {
            --item->references;
            Released58120(item);
        }
    }
}
