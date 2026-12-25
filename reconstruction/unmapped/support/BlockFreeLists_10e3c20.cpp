// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: BlockFreeLists_10e3c20::Remove.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10e3c20 BlockFreeLists_10e3c20::Remove
// CI hash: 0x10e3c20 ?Remove@BlockFreeLists_10e3c20@@QEAAXPEAUFreeBlock_10e3c20@@H@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141e20000_3_o2.cpp:714
// Adapted bodies: BlockFreeLists_10e3c20::Remove.
// CrashLogger lists 0x10e3c20 under another name; nothing in this body confirms that one, so the name here says what the code does.
#include "BlockFreeLists_10e3c20.h"

// Small blocks are taken out of the list for their size; larger ones are kept elsewhere.
void BlockFreeLists_10e3c20::Remove(FreeBlock_10e3c20* a_block, std::int32_t a_size)
{
    const std::int32_t bucket = static_cast<std::int32_t>(static_cast<std::uint64_t>(static_cast<std::int64_t>(a_size) + 15) >> 4);
    if (bucket < kBuckets) {
        FreeBlock_10e3c20** const head = &buckets[bucket];
        if (*head == a_block) {
            *head = a_block->next;
        }
        FreeBlock_10e3c20* const previous = a_block->previous;
        FreeBlock_10e3c20* const next = a_block->next;
        if (previous) {
            previous->next = next;
        }
        if (next) {
            next->previous = previous;
        }
        a_block->previous = nullptr;
        a_block->next = nullptr;
    } else {
        RemoveLargeBlock_10e3c20(a_block);
    }
    --count;
}
