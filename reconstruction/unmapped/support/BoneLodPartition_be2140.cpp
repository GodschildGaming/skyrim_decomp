// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: BoneLodPartition_be2140::Partition.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xbe2140 BoneLodPartition_be2140::Partition
// CI hash: 0xbe2140 ?Partition@BoneLodPartition_be2140@@QEAAIPEBXII@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141700000_9_o2.cpp:191
// Adapted bodies: BoneLodPartition_be2140::Partition.
#include "BoneLodPartition_be2140.h"

// Exchanges two settings as whole 8-byte words.
static inline void Exchange(BoneLodSetting_be2140& a_left, BoneLodSetting_be2140& a_right)
{
    std::uint64_t* const left = reinterpret_cast<std::uint64_t*>(&a_left);
    std::uint64_t* const right = reinterpret_cast<std::uint64_t*>(&a_right);
    const std::uint64_t kept = *left;
    *left = *right;
    *right = kept;
}

// Returns 1 when the first setting belongs after the second.
static inline std::int32_t Compare(const BoneLodSetting_be2140& a_left, const BoneLodSetting_be2140& a_right)
{
    if (a_left.distanceSquared <= a_right.distanceSquared) {
        return 0;
    }
    return 1;
}

// Moves inward from both ends and exchanges settings that are on the wrong side; the comparer argument has no state and is not read.
std::uint32_t BoneLodPartition_be2140::Partition(const void* a_compare, std::uint32_t a_low, std::uint32_t a_high)
{
    std::uint32_t low = a_low;
    std::uint32_t high = a_high;
    const BoneLodSetting_be2140& pivot = items[a_low];
    while (low < high) {
        while (low < high && Compare(items[high], pivot) > 0) {
            --high;
        }
        while (low < high && Compare(items[low], pivot) <= 0) {
            ++low;
        }
        if (low < high) {
            Exchange(items[low], items[high]);
        }
    }
    Exchange(items[a_low], items[high]);
    return high;
}
