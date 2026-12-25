// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included header; the public Fallout 3 sibling decompilation and the public New Vegas sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_4_f4.cpp:818
// 0x44ab20 BGSAttackDataMap::GetBestAttackData
// CI hash: 0x44ab20 ?GetBestAttackData@BGSAttackDataMap@@QEBA_NAEAV?$HeldValue436e90@VBGSAttackData@@@@@Z
// Adapted bodies: BGSAttackDataMap::GetBestAttackData from the cited file of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BGSAttackDataMap_44ab20.h"

// Finds the attack with the highest damage multiplier; tells whether there is one.
bool BGSAttackDataMap::GetBestAttackData(HeldValue436e90<BGSAttackData>& a_attackData) const
{
    a_attackData.Reset();
    AttackTable44ab20::Iterator it = AttackDataMap.begin();
    while (it.pEntry != AttackDataMap.end()) {
        HeldValue436e90<BGSAttackData> candidate;
        if (it.pEntry) {
            candidate = it.pEntry->second;
        }
        ++it;

        const bool keepBest = a_attackData && a_attackData->data.fDamageMult >= candidate->data.fDamageMult;
        if (!keepBest) {
            a_attackData = candidate;
        }
    }
    return static_cast<bool>(a_attackData);
}
