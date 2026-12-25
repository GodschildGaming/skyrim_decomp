// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers; CrashLogger names and Fallout 4 PDB names through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_d_f4.cpp:7
// 0x3d8790 TESQuest::GetGoodLocationsTestCharacter
// CI hash: 0x3d8790 ?GetGoodLocationsTestCharacter@TESQuest@@SA?AV?$HeldReference@VTESObjectREFR@@@@XZ
// Adapted bodies: GetGoodLocationsTestCharacter follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "TESQuest_3d8790.h"

namespace
{
// Memory context of the quest code.
constexpr std::uint32_t kQuestContext = 0x5A;
}

// Returns the reference that stands in for a character when quest locations are tested; it is built at the first call.
HeldReference<TESObjectREFR> TESQuest::GetGoodLocationsTestCharacter()
{
    ScopedCtx_147420 context(kQuestContext);
    if (!g_testCharacter31e0778) {
        g_testCharacter31e0778 = new TESObjectREFR();
        g_testCharacter31e0778->SetTemporary();
        g_testCharacter31e0778->SetObjectReference(g_testCharacterBase31df268);
    }
    return g_testCharacter31e0778;
}
