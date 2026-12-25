// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14edb00 Function14edb00
// Adapted bodies: none
#include "FreeFunction_14edb00.h"

// Invokes Check on the item at index if non-null, otherwise returns false.
bool Function14edb00(Container14edb00* container, std::uint32_t index)
{
    Item14edb00* item = container->items[index];
    if (item != nullptr) {
        return item->Check();
    }
    return false;
}
