// Source exposure: mixed (the pinned image listing; community headers; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3b4840 TESFaction::GetRankTitle
// CI hash: 0x3b4840 ?GetRankTitle@TESFaction@@QEBAPEBDIH@Z
// 0x3b5480 TESFaction::GetCrimeGold
// CI hash: 0x3b5480 ?GetCrimeGold@TESFaction@@QEBAIPEBVTESNPC@@@Z
// Adapted bodies: none
#include "TESFaction_3b4840.h"

// Returns the title of the rank with the number a_rank for the given sex, or a placeholder when there is no such rank or
// title.
const char* TESFaction::GetRankTitle(std::uint32_t a_rank, std::int32_t a_sex) const
{
    const RANK_DATA* rank = GetRank(a_rank);
    const char*      title = g_text185c0c8;
    if (rank) {
        title = rank->GetTitle(a_sex);
    }
    return title;
}

// Returns the crime gold the faction holds against a_npc, or 0 when it has no record of it.
std::uint32_t TESFaction::GetCrimeGold(const TESNPC* a_npc) const
{
    std::uint32_t gold = 0;
    if (a_npc && crimeGoldMap) {
        crimeGoldMap->Lookup(a_npc, gold);
    }
    return gold;
}
