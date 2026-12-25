// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// BoneLodPartition_be2140::Partition, BoneLodPartition_be2140, BoneLodSetting_be2140: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// distanceSquared, boneCount, footIKEnabled, items, a_low, a_high, Compare: GUESS(low); bone level-of-detail settings sorted by distance
#pragma once

#include <cstdint>


// Which bones are used up to a distance.
struct BoneLodSetting_be2140
{
    float         distanceSquared;  // 00
    std::uint16_t boneCount;        // 04
    bool          footIKEnabled;    // 06
};
static_assert(sizeof(BoneLodSetting_be2140) == 0x8, "BoneLodSetting_be2140 size");

// Partial view of BoneLodPartition_be2140: the pointer to the settings.
struct BoneLodPartition_be2140
{
    // Splits the range around its first setting and returns where that setting ends up.
    std::uint32_t Partition(const void* a_compare, std::uint32_t a_low, std::uint32_t a_high);

    BoneLodSetting_be2140* items;  // 00
};
