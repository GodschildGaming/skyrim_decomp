// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: ScrapPartition_3c9910<1>::Partition, ScrapPartition_3c9910<2>::Partition.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x3c9910 ScrapPartition_3c9910<1>::Partition
// CI hash: 0x3c9910 ?Partition@?$ScrapPartition_3c9910@$00@@QEAAIP6AHPEAPEAX0@ZII@Z
// 0x916c20 ScrapPartition_3c9910<2>::Partition
// CI hash: 0x916c20 ?Partition@?$ScrapPartition_3c9910@$01@@QEAAIP6AHPEAPEAX0@ZII@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405c0000_4_o2.cpp:419
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405c0000_4_o2.cpp:419
// Adapted bodies: ScrapPartition_3c9910<1>::Partition, ScrapPartition_3c9910<2>::Partition.
#include "ScrapPartition_3c9910.h"

// Exchanges two items.
static inline void SwapItems(void** a_left, void** a_right)
{
    void* const right = *a_right;
    *a_right = *a_left;
    *a_left = right;
}

// Moves inward from both ends and exchanges items that are on the wrong side.
template <int Use>
std::uint32_t ScrapPartition_3c9910<Use>::Partition(Compare_3c9910 a_compare, std::uint32_t a_low, std::uint32_t a_high)
{
    void** const pivot = &items[a_low];
    std::uint32_t low = a_low;
    std::uint32_t high = a_high;
    while (low < high) {
        while (low < high && a_compare(&items[high], pivot) > 0) {
            --high;
        }
        while (low < high && a_compare(&items[low], pivot) <= 0) {
            ++low;
        }
        if (low < high) {
            SwapItems(&items[high], &items[low]);
        }
    }
    SwapItems(&items[high], &items[a_low]);
    return high;
}

template struct ScrapPartition_3c9910<1>;
template struct ScrapPartition_3c9910<2>;
