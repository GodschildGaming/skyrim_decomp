// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// ScrapPartition_3c9910::Partition, ScrapPartition_3c9910, Partition: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Compare_3c9910, Use, scrapHeap, items, a_compare, a_low, a_high: GUESS(low); the partition step of a quick sort over pointers on a scrap heap; the image holds this code twice, and the number tells the copies apart
#pragma once

#include <cstdint>


// Orders two items; positive when the first belongs after the second.
using Compare_3c9910 = std::int32_t (*)(void** a_left, void** a_right);

// Partial view of ScrapPartition_3c9910: the pointer to the items.
template <int Use>
struct ScrapPartition_3c9910
{
    // Splits the range around its first item and returns where that item ends up.
    std::uint32_t Partition(Compare_3c9910 a_compare, std::uint32_t a_low, std::uint32_t a_high);

    void*  scrapHeap;  // 00
    void** items;      // 08
};
