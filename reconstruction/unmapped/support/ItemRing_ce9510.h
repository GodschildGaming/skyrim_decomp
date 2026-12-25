// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// ItemRing_ce9510::ReturnItem, ItemRing_ce9510, ItemPage_ce9510: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// next, previous, freeList, capacity, freeCount, head, tail, freeItems, usedItems, bytes, a_block, a_item, result, held: GUESS(low); gives an item back to its block and moves a block that got its first free item to the front
#pragma once

#include <cstdint>

// A block of equally sized items with a list of the free ones.
struct ItemPage_ce9510
{
    ItemPage_ce9510* next;       // 00
    ItemPage_ce9510* previous;   // 08
    void*            freeList;   // 10
    std::uint16_t    capacity;   // 18
    std::uint16_t    freeCount;  // 1A
};

// A ring of blocks with running totals.
struct ItemRing_ce9510
{
    bool ReturnItem(ItemPage_ce9510* a_block, void** a_item);

    ItemPage_ce9510* head;       // 00
    ItemPage_ce9510* tail;       // 08
    std::int32_t     freeItems;  // 10
    std::int32_t     usedItems;  // 14
    std::int32_t     bytes;      // 18
};
