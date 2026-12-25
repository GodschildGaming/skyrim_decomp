// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// FlagStatsSort_635e30::Partition, FlagStatsSort_635e30, FlagStats_635e30, FlagStatsArray_635e30: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// data, unk00, unk04, total, a_array, a_order, a_low, a_high, left, right, pivot, temporary: GUESS(low); splits a range of statistics around its first element, larger totals first or last
#pragma once

#include <cstdint>

#include "bscore/Unlockce0f40.h"

// One record; the third number orders the records.
struct FlagStats_635e30
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t total;  // 08
};

// Partial view of FlagStatsArray_635e30: the storage.
struct FlagStatsArray_635e30
{
    FlagStats_635e30* data;  // 00

    FlagStats_635e30* begin() const { return data; }
    FlagStats_635e30& operator[](std::uint32_t a_index) const { return begin()[a_index]; }
};

// The partition step of a quick sort.
struct FlagStatsSort_635e30
{
    static std::uint32_t Partition(FlagStatsArray_635e30& a_array, void* a_order, std::uint32_t a_low, std::uint32_t a_high);
};
