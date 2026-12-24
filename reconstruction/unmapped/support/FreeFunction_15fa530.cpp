// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15fa530 Function15fa530
// Adapted bodies: none.
#include <cstring>
#include "FreeFunction_15fa530.h"

// Initialize the item and copy the four values from its source.
Item15fa530* Function15fa530(Item15fa530* item, const Source15fa530* source, void* context,
    unsigned second, unsigned first, unsigned third)
{
    item->source = source;
    std::memset(&item->values, 0, sizeof(item->values));
    item->context = context;
    item->first = first;
    item->second = second;
    item->third = third;
    item->values = source->values;
    return item;
}
