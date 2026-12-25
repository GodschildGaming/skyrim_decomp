// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: BlockBatch_10a13c0::Take.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10a13c0 BlockBatch_10a13c0::Take
// CI hash: 0x10a13c0 ?Take@BlockBatch_10a13c0@@SAXPEAXPEAPEAXHH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141dd0000_6_o2.cpp:1
// Adapted bodies: BlockBatch_10a13c0::Take.
#include "BlockBatch_10a13c0.h"

// The manager is made ready before every block.
void BlockBatch_10a13c0::Take(void*, void** a_blocks, std::int32_t a_count, std::int32_t a_size)
{
    while (a_count != 0) {
        --a_count;
        if (g_memoryMgrState121b160 != 2U) {
            g_memoryMgr121b160.EnsureInit(&g_memoryMgrState121b160);
        }
        *a_blocks++ = g_memoryMgr121b160.GetBlock(a_size, 0x10, true);
    }
}
