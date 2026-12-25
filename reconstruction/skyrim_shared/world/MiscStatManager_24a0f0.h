// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401e0000_1_f4.cpp:50
// MiscStatManager, MiscStat, KillSDM, kName, kCategory: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_miscStatsInitialized, g_miscStats, kStatMemoryContext, value, unk14: GUESS(low)
// BSTArray, BSFixedString: declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTArray.h"

// Keeps the statistics shown in the player's journal.
class MiscStatManager
{
public:
    // One statistic: its name, the page it is listed on, and its count.
    struct MiscStat
    {
        BSFixedString kName;        // 00
        BSFixedString kCategory;    // 08
        std::int32_t  value;        // 10
        std::uint8_t  unk14[0xC];   // 14
    };
    static_assert(sizeof(MiscStat) == 0x20, "MiscStat size");

    static void KillSDM();
};

extern bool                                g_miscStatsInitialized;  // data at 0x31a4f90
extern BSTArray<MiscStatManager::MiscStat> g_miscStats;             // data at 0x31a4f98
