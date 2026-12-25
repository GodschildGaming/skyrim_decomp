// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe9f4c0 Functione9f4c0
// Adapted bodies: none.
#include "FreeFunction_e9f4c0.h"

// Fill empty slots and configure each new item with its owner and dimensions.
void Functione9f4c0(Pool_e9f4c0* pool, Factory_e9f4c0* factory)
{
    for (unsigned i = 0; i < pool->count; ++i) {
        auto& slot = pool->slots[i];
        if (slot.item)
            continue;

        slot.item = factory->operations->create(factory);
        if (!slot.item)
            continue;

        slot.link.set_e9f4c0(pool, i);
        slot.item->methods->attach(slot.item, &slot.link);
        slot.item->methods->configure(slot.item, pool->width, pool->height, 9, 0, 16);
    }
}
