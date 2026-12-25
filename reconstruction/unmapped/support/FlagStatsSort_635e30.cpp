// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: FlagStatsSort_635e30::Partition.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x635e30 FlagStatsSort_635e30::Partition
// CI hash: 0x635e30 ?Partition@FlagStatsSort_635e30@@SAIAEAUFlagStatsArray_635e30@@PEAXII@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d00000_2_o2.cpp:172
// Adapted bodies: FlagStatsSort_635e30::Partition.
#include "FlagStatsSort_635e30.h"

// The order is built in: larger totals go to the front.
std::uint32_t FlagStatsSort_635e30::Partition(FlagStatsArray_635e30& a_array, void*, std::uint32_t a_low, std::uint32_t a_high)
{
    std::uint32_t left = a_low;
    std::uint32_t right = a_high;
    const FlagStats_635e30& pivot = a_array[a_low];
    FlagStats_635e30 temporary;
    while (left < right) {
        while (left < right && pivot.total > a_array[right].total) {
            --right;
        }
        while (left < right && !(pivot.total > a_array[left].total)) {
            ++left;
        }
        if (left < right) {
            Unlockce0f40::Functionce0f40(&a_array[left], &a_array[right], &temporary, sizeof(FlagStats_635e30));
        }
    }
    Unlockce0f40::Functionce0f40(&a_array[a_low], &a_array[right], &temporary, sizeof(FlagStats_635e30));
    return right;
}
