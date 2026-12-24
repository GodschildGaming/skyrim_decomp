// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x52da60 Function52da60
// Adapted bodies: none.
#include "FreeFunction_52da60.h"

// Clear the shared value and the corresponding value on each item.
void Function52da60(Collection_52da60* collection)
{
    g_value_52da60 = 0;
    for (std::uint32_t i = 0; i < collection->count; ++i) {
        collection->items[i]->value = 0;
    }
}
