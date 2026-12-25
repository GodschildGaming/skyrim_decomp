// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: HeapUsage_abbb20::GetStatistics.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xabbb20 HeapUsage_abbb20::GetStatistics
// CI hash: 0xabbb20 ?GetStatistics@HeapUsage_abbb20@@QEAAXPEAUHeapStatistics_abbb20@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419e0000_8_o2.cpp:140
// Adapted bodies: HeapUsage_abbb20::GetStatistics.
#include "HeapUsage_abbb20.h"

// Adds up both lists and turns the block counters into bytes; the peak is reported as the present use.
void HeapUsage_abbb20::GetStatistics(HeapStatistics_abbb20* a_result)
{
    a_result->listed = SumBlocks(secondList) + SumBlocks(firstList);
    const std::uint64_t used = blockUsed;
    const std::uint64_t size = blockSize;
    const std::uint64_t total = blockTotal;
    const std::uint64_t usedBytes = size * used;
    a_result->used = usedBytes;
    a_result->free = (total - used) * blockSize;
    const std::uint64_t reported = blockSize;
    a_result->peak = usedBytes;
    a_result->blockSize = reported;
}
