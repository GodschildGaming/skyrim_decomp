// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: written from the pinned image listing; the loop over the items follows Owner1416a80 in unmapped/support/Owner1416a80_1416a80.h, the merged function of the same shape.
// SPDX-License-Identifier: CC0-1.0
// i: GUESS(low)
// 0x13fc7a0 Owner13fc7a0::DestroyItems
// Adapted bodies: DestroyItems, from Owner1416a80::Function1416a80 in unmapped/support/Owner1416a80_1416a80.cpp
// Names as labelled in the header.
#include "Owner13fc7a0.h"

// Destroys count items in order, each one from its last member to its first.
void Owner13fc7a0::DestroyItems()
{
    for (std::size_t i = 0; i < count; ++i) {
        items[i].~Item13fc7a0();
    }
}
