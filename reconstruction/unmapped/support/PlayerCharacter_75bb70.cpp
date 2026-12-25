// Source exposure: mixed (the pinned image listing; through the array header, sibling game-code names and body, community declarations and the image's run-time type information).
// Code origin: original reconstruction from the pinned image listing; the array is the one of the merged header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x75bb70 PlayerCharacter::AddPerk
// CI hash: 0x75bb70 ?AddPerk@PlayerCharacter@@QEAAXPEAVBGSPerk@@I@Z
// Adapted bodies: UniqueArray::AddUnique, from the merged SceneActionArray::AddUnique (reconstruction/skyrim_shared/quest/BGSScene_3a6760.h), through UniqueArray_6453c0.h.
#include "PlayerCharacter_75bb70.h"

// Gives the player the perk, then remembers it once in the player's own array.
void PlayerCharacter::AddPerk(BGSPerk* a_perk, std::uint32_t a_rank)
{
    Character::AddPerk(a_perk, a_rank);
    standingStonePerks.AddUnique(a_perk);
}
