// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/Element1264e70.h, labelled there; names from the included unmapped/support/Allocator3356368.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Array1264e70, Array1264e70::first, Array1264e70::last: from unmapped/support/Element1264e70.h, labelled there
// g_allocator3356368, acquire, release: from unmapped/support/Allocator3356368.h (included by Element1264e70.h), labelled there
// Owner13a6990, Owner13a6990::~Owner13a6990, Owner13a6990::ReleaseBlock13a6990, Owner13a6990::Function13a6990, Owner13a6990::items, Owner13a6990::count18, ClearItems13a6990, a_items, a_block, a_object: GUESS(low) STANDIN; the owner is unknown, only what the code uses is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "Element1264e70.h"

// Forgets the items of an array and keeps its buffer.
inline void ClearItems13a6990(Array1264e70& a_items)
{
    if (a_items.first != a_items.last) {
        a_items.last = a_items.first;
    }
}

// guess: an object that owns one buffer of items and a count; placeholder owner.
class Owner13a6990
{
public:
    // Clears the items and the count; the buffer is then given back by its own destructor.
    ~Owner13a6990()
    {
        ClearItems13a6990(items);
        count18 = 0;
    }

    // Gives a block back to the allocator pair when both of its functions are set.
    static void ReleaseBlock13a6990(void* a_block)
    {
        if (g_allocator3356368.acquire && g_allocator3356368.release) {
            g_allocator3356368.release(a_block);
        }
    }

    // Destroys the object and gives its memory back; does nothing for a null pointer.
    static void Function13a6990(Owner13a6990* a_object);  // compared: 0x13a6990

    Array1264e70  items;    // 00
    std::uint64_t count18;  // 18
};
static_assert(offsetof(Owner13a6990, count18) == 0x18, "Owner13a6990::count18 offset");
