// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15e7280 Function15e7280
// Adapted bodies: none.
#include "FreeFunction_15e7280.h"

// Set the owner and insert the item at the front of its array.
void Function15e7280(Owner15e7280* owner, void*, Item15e7280* item)
{
    auto inserted = item;
    inserted->owner15e7280 = owner;
    auto end = owner->items15e7280.end15e7280;
    auto& items = owner->items15e7280;
    auto first = items.first15e7280;
    if (items.limit15e7280 != end) {
        if (first == end) {
            *end = inserted;
            ++items.end15e7280;
        } else {
            *end = end[-1];
            ++items.end15e7280;
            std::copy_backward(first, end - 1, end);
            *first = inserted;
        }
    } else {
        grow15e7280(&items, first, &item);
    }
}
