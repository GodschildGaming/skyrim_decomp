// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// HeapBounds_abc360::Initialize, HeapBounds_abc360: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// unk00, alignedSize, unk10, unk18, unk20, blockSize, alignment, blockCount, unk40, unk48, memory, extra, unk60, unk68, a_size, a_alignment, a_blockSize, a_memory, a_extra: GUESS(low); an allocator that starts with no blocks
#pragma once

#include <cstdint>


#include "unmapped/support/JobEntryArray_bfa030.h"

// The state of the allocator.
struct HeapBounds_abc360
{
    void Initialize(std::uint64_t a_size, std::uint64_t a_alignment, std::uint64_t a_blockSize, void* a_memory, std::uint64_t a_extra);

    std::uint64_t unk00;        // 00
    std::uint64_t alignedSize;  // 08
    std::uint64_t unk10;        // 10
    std::uint64_t unk18;        // 18
    std::uint64_t unk20;        // 20
    std::uint64_t blockSize;    // 28
    std::uint64_t alignment;    // 30
    std::uint64_t blockCount;   // 38
    std::uint64_t unk40;        // 40
    std::uint64_t unk48;        // 48
    void*         memory;       // 50
    std::uint64_t extra;        // 58
    std::uint64_t unk60;        // 60
    std::uint64_t unk68;        // 68
};
static_assert(sizeof(HeapBounds_abc360) == 0x70, "HeapBounds_abc360 size");
