// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: ItemRing_ce9510::ReturnItem.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xce9510 ItemRing_ce9510::ReturnItem
// CI hash: 0xce9510 ?ReturnItem@ItemRing_ce9510@@QEAA_NPEAUItemPage_ce9510@@PEAPEAX@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b10000_b_o2.cpp:849
// Adapted bodies: ItemRing_ce9510::ReturnItem.
#include "ItemRing_ce9510.h"

// True when the block has become entirely free.
bool ItemRing_ce9510::ReturnItem(ItemPage_ce9510* a_block, void** a_item)
{
    *a_item = a_block->freeList;
    ++a_block->freeCount;
    a_block->freeList = a_item;
    --usedItems;
    ++freeItems;
    bool result = false;
    if (a_block->freeCount != 1 || a_block == head) {
        result = a_block->freeCount == a_block->capacity;
    } else {
        ItemPage_ce9510* const previous = a_block->previous;
        if (previous == a_block) {
            head = nullptr;
        } else {
            previous->next = a_block->next;
            a_block->next->previous = previous;
        }
        if (a_block == tail) {
            tail = nullptr;
        }
        std::int32_t held = a_block->freeCount;
        freeItems -= held;
        usedItems += held - a_block->capacity;
        bytes -= 0x2000;
        a_block->previous = nullptr;
        a_block->next = nullptr;
        held = a_block->freeCount;
        freeItems += held;
        usedItems += a_block->capacity - held;
        bytes += 0x2000;
        if (head) {
            a_block->previous = head;
            a_block->next = head->next;
            head->next->previous = a_block;
            head->next = a_block;
        } else {
            a_block->previous = a_block;
            a_block->next = a_block;
        }
        head = a_block;
        if (tail == nullptr) {
            tail = a_block;
        }
    }
    return result;
}
