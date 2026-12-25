// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x52d0a0 ItemOwner52d0a0::Function52d0a0
// CI hash: 0x52d0a0 ?Function52d0a0@ItemOwner52d0a0@@QEBAPEAUItem52d0a0@@PEBX@Z
// Adapted bodies: none
#include "ItemOwner52d0a0.h"

// Returns the first item whose pointer at 0x18 is the given one, or null.
Item52d0a0* ItemOwner52d0a0::Function52d0a0(const void* a_key) const
{
    for (std::uint32_t i = 0; i < count; ++i) {
        Item52d0a0* item = items[i];
        if (item->unk18 == a_key) {
            return item;
        }
    }
    return nullptr;
}
