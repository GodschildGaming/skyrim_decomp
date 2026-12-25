// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged unit ConditionFunctions_33eac0.h names it; the function sits in the condition slot of a console command table entry
// BGSKeywordForm, BGSKeyword, TESBoundObject, TESObjectREFR, Function1d8a50: GUESS(low); declared and labelled in the included merged header TESObjectREFR_2e6620.h
// PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the member the compared code uses is declared
// g_player3230778: GUESS(low); the player reference, typed as in the merged units
// ConditionFunctions::Function33eb50, PlayerCharacter::unk80, PlayerCharacter::unkA00, a_keyword, a_result, heldForm, keywordForm: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/TESObjectREFR_2e6620.h"

class PlayerCharacter : public TESObjectREFR
{
public:
    std::uint8_t    unk80[0x980];  // 080
    TESBoundObject* unkA00;        // A00
};
static_assert(offsetof(PlayerCharacter, unkA00) == 0xA00, "PlayerCharacter::unkA00 offset");

extern PlayerCharacter* g_player3230778;

class ConditionFunctions
{
public:
    static bool Function33eb50(void*, BGSKeyword* a_keyword, void*, double& a_result);  // compared: 0x33eb50
};
