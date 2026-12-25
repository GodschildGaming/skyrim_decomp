// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// HeapUsage_abbb20::GetStatistics, HeapUsage_abbb20, HeapStatistics_abbb20, SumBlocks: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// unk00, blockSize, unk10, firstList, secondList, unk28, blockTotal, blockUsed, a_list, a_result, listed, free, used, unk10, unk28: GUESS(low); an allocator that sums up its use
#pragma once

#include <cstdint>


// The figures the allocator reports.
struct HeapStatistics_abbb20
{
    std::uint64_t listed;     // 00, bytes on the two lists
    std::uint64_t free;       // 08
    std::uint64_t unk10;      // 10, not written here
    std::uint64_t used;       // 18
    std::uint64_t peak;       // 20
    std::uint64_t blockSize;  // 28
};

// Partial view of HeapUsage_abbb20: the lists and counters that the figures come from.
struct HeapUsage_abbb20
{
    void          GetStatistics(HeapStatistics_abbb20* a_result);
    std::uint64_t SumBlocks(void* a_list);  // callee at 0xabc2a0

    std::uint64_t unk00;       // 00
    std::uint64_t blockSize;   // 08
    std::uint64_t unk10;       // 10
    void*         firstList;   // 18
    void*         secondList;  // 20
    std::uint64_t unk28[7];    // 28
    std::uint64_t blockTotal;  // 60
    std::uint64_t blockUsed;   // 68
};
static_assert(sizeof(HeapUsage_abbb20) == 0x70, "HeapUsage_abbb20 size");
