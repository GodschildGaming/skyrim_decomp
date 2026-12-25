// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x397ab0 ApplyPerksVisitor_397ab0::Visit
// CI hash: 0x397ab0 ?Visit@ApplyPerksVisitor_397ab0@@UEAAHPEAUPerkRankData@@@Z
// Adapted bodies: none
#include "ApplyPerksVisitor_397ab0.h"

// Queues the visited perk with its rank for the actor and goes on to the next one.
int ApplyPerksVisitor_397ab0::Visit(PerkRankData* a_rankData)
{
    if (a_rankData && a_rankData->perk) {
        g_taskQueue3242650->QueueApplyPerk(actor, a_rankData->perk, 0, a_rankData->currentRank);
    }
    return 1;
}
