// Source exposure: mixed (the pinned image listing; through the array header, sibling game-code names and body, community declarations and the image's run-time type information).
// Code origin: original reconstruction from the pinned image listing; the array is the one of the merged header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter: EXE_RTTI
// Character, Actor::AddPerk, BGSPerk, PlayerCharacter::AddPerk, PlayerCharacter::standingStonePerks, a_perk, a_rank: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Character::unk000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_3aa130.h"

#include "UniqueArray_6453c0.h"

class BGSPerk;

// Only what the function needs: the class has many more bases and virtual functions.
class Character
{
public:
    void AddPerk(BGSPerk* a_perk, std::uint32_t a_rank);  // callee at 0x761800, declared only

    std::uint8_t unk000[0x4D8];  // 000
};

class PlayerCharacter : public Character
{
public:
    void AddPerk(BGSPerk* a_perk, std::uint32_t a_rank);  // compared: 0x75bb70; slot 0xFB of the class's table

    UniqueArray<BGSPerk*, BSTArrayHeapAllocator> standingStonePerks;  // 4D8
};
static_assert(offsetof(PlayerCharacter, standingStonePerks) == 0x4D8, "standingStonePerks offset");
