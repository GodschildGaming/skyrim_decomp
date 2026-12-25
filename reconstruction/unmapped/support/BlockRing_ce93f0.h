// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// BlockRing_ce93f0::TakeItem, BlockRing_ce93f0, ItemBlock_ce93f0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// previous, next, freeList, capacity, freeCount, head, cursor, freeItems, usedItems, size, Remove, Add, a_block, item, free: GUESS(low); hands out one item of a block and moves an emptied block to the back
#pragma once

#include <cstdint>

// A block of equally sized items with a list of the free ones.
struct ItemBlock_ce93f0
{
    ItemBlock_ce93f0* previous;   // 00
    ItemBlock_ce93f0* next;       // 08
    void**            freeList;   // 10
    std::uint16_t     capacity;   // 18
    std::uint16_t     freeCount;  // 1A
};

// A ring of blocks with running totals.
struct BlockRing_ce93f0
{
    void* TakeItem(ItemBlock_ce93f0* a_block);

    // Takes a block out of the ring and its items out of the totals.
    void Remove(ItemBlock_ce93f0* a_block)
    {
        ItemBlock_ce93f0* const next = a_block->next;
        if (next == a_block) {
            head = nullptr;
        } else {
            if (a_block == head) {
                head = next;
            }
            next->previous = a_block->previous;
            a_block->previous->next = next;
        }
        if (a_block == cursor) {
            cursor = nullptr;
        }
        const std::uint32_t free = a_block->freeCount;
        freeItems -= free;
        usedItems -= a_block->capacity - free;
        size -= 0x2000;
        a_block->next = nullptr;
        a_block->previous = nullptr;
    }

    // Puts a block at the back of the ring and adds its items to the totals.
    void Add(ItemBlock_ce93f0* a_block)
    {
        const std::uint32_t free = a_block->freeCount;
        freeItems += free;
        usedItems += a_block->capacity - free;
        size += 0x2000;
        if (head) {
            a_block->next = head;
            a_block->previous = head->previous;
            head->previous->next = a_block;
            head->previous = a_block;
        } else {
            a_block->next = a_block;
            a_block->previous = a_block;
            head = a_block;
        }
    }

    ItemBlock_ce93f0* head;       // 00
    ItemBlock_ce93f0* cursor;     // 08
    std::int32_t      freeItems;  // 10
    std::int32_t      usedItems;  // 14
    std::int32_t      size;       // 18
};
