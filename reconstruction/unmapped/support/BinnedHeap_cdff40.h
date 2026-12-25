// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// BinnedHeap_cdff40::AddFree, BinnedHeap_cdff40, Chunk_cdff40, ChunkTree_cdff40: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// word, unk08, previous, next, unk00, bins, tree, unk40, freeCount, smallCount, FindPlace, InsertBefore, a_chunk, a_other, bin, head, found: GUESS(low); files a free chunk in its size bin or in the tree of large ones
#pragma once

#include <cstddef>
#include <cstdint>

// A free chunk; chunks of one size form a ring.
struct Chunk_cdff40
{
    void InsertBefore(Chunk_cdff40* a_other)
    {
        next = a_other;
        previous = a_other->previous;
        a_other->previous->next = this;
        a_other->previous = this;
    }

    std::uint64_t word;      // 00
    std::uint64_t unk08;     // 08
    Chunk_cdff40* previous;  // 10
    Chunk_cdff40* next;      // 18
};

// The tree of large chunks.
struct ChunkTree_cdff40
{
    void FindPlace(Chunk_cdff40* a_chunk, Chunk_cdff40** a_other);  // callee at 0xce0230

    std::uint64_t unk00;  // 00
};

// Six rings of small chunks and a tree of large ones. A partial view: the last members of the heap are not shown.
struct BinnedHeap_cdff40
{
    void AddFree(Chunk_cdff40* a_chunk);

    std::uint64_t    unk00;       // 00
    Chunk_cdff40*    bins[6];     // 08
    ChunkTree_cdff40 tree;        // 38
    std::uint64_t    unk40[7];    // 40
    std::uint32_t    unk78;       // 78
    std::uint32_t    freeCount;   // 7C
    std::uint32_t    smallCount;  // 80
};
