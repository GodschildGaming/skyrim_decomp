// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: BlockRing_ce93f0::TakeItem.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xce93f0 BlockRing_ce93f0::TakeItem
// CI hash: 0xce93f0 ?TakeItem@BlockRing_ce93f0@@QEAAPEAXPEAUItemBlock_ce93f0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b10000_b_o2.cpp:774
// Adapted bodies: BlockRing_ce93f0::TakeItem.
#include "BlockRing_ce93f0.h"

// A block without free items goes to the back; otherwise it is remembered for the next call.
void* BlockRing_ce93f0::TakeItem(ItemBlock_ce93f0* a_block)
{
    void** const item = a_block->freeList;
    a_block->freeList = static_cast<void**>(*item);
    --a_block->freeCount;
    --freeItems;
    ++usedItems;
    if (a_block->freeCount == 0) {
        Remove(a_block);
        Add(a_block);
    } else {
        cursor = a_block;
    }
    return item;
}
