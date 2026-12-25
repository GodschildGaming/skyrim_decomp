// Source exposure: mixed (the image's run-time type information; the pinned image listing; 2013 map names; CommonLibSSE-NG declarations, CrashLogger PDB names and sibling declarations through CombatPathingRequestGeneric_85eef0.h).
// Code origin: the same template member as skyrim/ai/combat/CombatPathingRequestGeneric_85eef0 (0x85eef0), for another goal class.
// Adapted bodies: the compared body, from its twin 0x85eef0 (skyrim/ai/combat/CombatPathingRequestGeneric_85eef0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingRequestGeneric_85eef0, CombatPathingSearchPolicyStandard_85eef0: labelled in CombatPathingRequestGeneric_85eef0.h
// CombatPathingGoalPolicyFindHideCover: EXE_RTTI STANDIN; a partial view, only what this function uses
// CombatPathingGoalPolicyFindHideCover::LoadGame: SYMBOLS(tesv-2013-map)
// CombatPathingGoalPolicyFindHideCover::unk00: GUESS(low)
#pragma once

#include "CombatPathingRequestGeneric_85eef0.h"

// A goal in cover to hide in.
class CombatPathingGoalPolicyFindHideCover
{
public:
    // Replaces the held combat object with the one read from a save game.
    void LoadGame(BGSLoadGameBuffer* a_buffer) { unk00 = a_buffer->LoadObject(); }

    NiPointer<CombatObject> unk00;  // 00
};
static_assert(sizeof(CombatPathingRequestGeneric_85eef0<CombatPathingGoalPolicyFindHideCover, CombatPathingSearchPolicyStandard_85eef0>) == 0x130, "the size the request's creator asks for");

extern template class CombatPathingRequestGeneric_85eef0<CombatPathingGoalPolicyFindHideCover, CombatPathingSearchPolicyStandard_85eef0>;
