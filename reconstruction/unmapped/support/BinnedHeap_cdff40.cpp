// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: BinnedHeap_cdff40::AddFree.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xcdff40 BinnedHeap_cdff40::AddFree
// CI hash: 0xcdff40 ?AddFree@BinnedHeap_cdff40@@QEAAXPEAUChunk_cdff40@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b10000_4_o2.cpp:285
// Adapted bodies: BinnedHeap_cdff40::AddFree.
// CrashLogger lists 0xcdff40 under another name; nothing in this body confirms that one, so the name here says what the code does.
#include "BinnedHeap_cdff40.h"

// A large chunk that is the first of its size is marked as the tree node.
void BinnedHeap_cdff40::AddFree(Chunk_cdff40* a_chunk)
{
    const std::uint32_t bin = static_cast<std::uint32_t>((a_chunk->word + 7) >> 3) - 1;
    if (bin < 6) {
        Chunk_cdff40** const head = &bins[bin];
        if (*head) {
            a_chunk->next = *head;
            a_chunk->previous = (*head)->previous;
            (*head)->previous->next = a_chunk;
            (*head)->previous = a_chunk;
        } else {
            a_chunk->next = a_chunk;
            a_chunk->previous = a_chunk;
        }
        *head = a_chunk;
        ++smallCount;
    } else {
        Chunk_cdff40* found = nullptr;
        tree.FindPlace(a_chunk, &found);
        if (found == a_chunk) {
            a_chunk->next = a_chunk;
            a_chunk->previous = a_chunk;
            a_chunk->word |= 0x4000000000000000;
        } else {
            a_chunk->InsertBefore(found);
        }
    }
    ++freeCount;
}
