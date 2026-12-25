// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; community headers).
// Code origin: adapted from the sibling decompilation; adapted bodies: SmallArrayMemory_ce26c0::Allocate.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xce26c0 SmallArrayMemory_ce26c0::Allocate
// CI hash: 0xce26c0 ?Allocate@SmallArrayMemory_ce26c0@@QEAA_NIII@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b10000_1_o2.cpp:408
// Adapted bodies: SmallArrayMemory_ce26c0::Allocate.
#include "SmallArrayMemory_ce26c0.h"

// A block from the heap has room for at least sixteen bytes of items.
bool SmallArrayMemory_ce26c0::Allocate(std::uint32_t a_count, std::uint32_t a_itemBytes, std::uint32_t a_inlineBytes)
{
    bool done = true;
    if (a_count * a_itemBytes <= a_inlineBytes) {
        capacity = a_inlineBytes / a_itemBytes;
    } else {
        std::uint32_t count = (kSmallestHeapBytes + a_itemBytes - 1) / a_itemBytes;
        if (a_count > count) {
            count = a_count;
        }
        const std::uint32_t bytes = count * a_itemBytes;
        void* const buffer = MemoryManager::Instance().Allocate(bytes, 0, false);
        heapBuffer = buffer;
        if (buffer) {
            capacity = count;
            usesInline = 0;
        } else {
            done = false;
        }
    }
    return done;
}
