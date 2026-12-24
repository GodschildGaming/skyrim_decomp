// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd41ae0 Functiond41ae0
// Adapted bodies: none.
#include "FreeFunction_d41ae0.h"

// Assign the next sequence number and append the item to the registry.
extern "C" unsigned Functiond41ae0(Registryd41ae0* registry, Itemd41ae0* item)
{
    const unsigned id = registry->sequence + 1;
    registry->sequence = id;
    item->id = id;
    Listd41ae0& items = registry->items;
    const auto size = items.size + 1;
    if (size < items.size) {
        if (size < items.capacity / 2)
            resized41ae0(&items, &items, size);
    } else if (size >= items.capacity) {
        resized41ae0(&items, &items, size + size / 4);
    }
    items.size = size;
    items.data[size - 1] = item;
    return registry->sequence;
}
