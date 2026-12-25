// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// BlockFreeLists_10e3c20::Remove, BlockFreeLists_10e3c20, FreeBlock_10e3c20, RemoveLargeBlock_10e3c20: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// unk00, previous, next, buckets, unk58, count, a_block, a_size, kBuckets: GUESS(low); free blocks kept in lists by size
#pragma once

#include <cstdint>


// A free block in a list of blocks of about the same size.
struct FreeBlock_10e3c20
{
    std::uint64_t      unk00[2];  // 00
    FreeBlock_10e3c20* previous;  // 10
    FreeBlock_10e3c20* next;      // 18
};

void RemoveLargeBlock_10e3c20(FreeBlock_10e3c20* a_block);  // callee at 0xced5d0

// Partial view of BlockFreeLists_10e3c20: the lists and the number of free blocks.
struct BlockFreeLists_10e3c20
{
    static constexpr std::int32_t kBuckets = 41;

    void Remove(FreeBlock_10e3c20* a_block, std::int32_t a_size);

    std::uint64_t       unk00[10];  // 00
    FreeBlock_10e3c20** buckets;    // 50
    std::uint64_t       unk58[14];  // 58
    std::int32_t        count;      // C8
};
