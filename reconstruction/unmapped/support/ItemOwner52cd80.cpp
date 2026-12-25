// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x52cd80 ItemOwner52cd80::Function52cd80
// CI hash: 0x52cd80 ?Function52cd80@ItemOwner52cd80@@QEBAPEAUItem52cd80@@PEBX@Z
// Adapted bodies: none
#include "ItemOwner52cd80.h"

// Returns the first item whose pointer at 0x20 is the given one, or null.
Item52cd80* ItemOwner52cd80::Function52cd80(const void* a_key) const
{
    for (std::uint32_t i = 0; i < count; ++i) {
        Item52cd80* item = items[i];
        if (item->unk20 == a_key) {
            return item;
        }
    }
    return nullptr;
}
