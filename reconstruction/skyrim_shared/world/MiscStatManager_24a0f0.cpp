// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers and Fallout 4 PDB names through the included headers; the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401e0000_1_f4.cpp:50
// 0x24a0f0 MiscStatManager::KillSDM
// CI hash: 0x24a0f0 ?KillSDM@MiscStatManager@@SAXXZ
// Adapted bodies: MiscStatManager::KillSDM follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "MiscStatManager_24a0f0.h"

#include "../../bscore/AutoMemContext.h"

namespace
{
// The memory context the statistics are kept under.
constexpr std::uint32_t kStatMemoryContext = 0x5A;
}

// Destroys every statistic and gives the array's block back.
void MiscStatManager::KillSDM()
{
    AutoMemContext memoryContext(kStatMemoryContext);

    MiscStat* stat = static_cast<MiscStat*>(g_miscStats.data);
    if (stat) {
        const std::uint32_t count = g_miscStats.size;
        for (std::uint32_t i = 0; i < count; ++i) {
            stat->~MiscStat();
            ++stat;
        }
        g_miscStats.Free();
        g_miscStats.size = 0;
    }
    g_miscStatsInitialized = false;
}
