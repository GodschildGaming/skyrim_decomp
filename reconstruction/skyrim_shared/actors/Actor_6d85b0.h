// Source exposure: mixed (the pinned image listing; declarations of merged units; community headers).
// Code origin: adapted from the matched 0x6cc970 (skyrim_shared/actors/Character_6cc970): the guarded call; the class, the callee, the types and the value without a target are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x6cc970 (skyrim_shared/actors/Character_6cc970.cpp)
// Actor_6d85b0: STANDIN GUESS(low); a view of Actor with a MagicTarget base; the merged skyrim_shared/actors/Actor_6d50c0.h declares the slot of this function with another result type
// Function723310, a_process, unkB8: GUESS(low)
// Actor_6d85b0::GetActiveEffectList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24); slot 0x07 of the RTTI tables of the MagicTarget base of Actor, Character and PlayerCharacter
// ActorProcess, currentProcess: CRASHLOGGER_PDB(59818@2026.10.24); declared as in the merged unit skyrim_shared/actors/Actor_6740b0.h
// TESObjectREFR: from skyrim_shared/conditions/ConditionFunctions_338540.h, labelled there
// MagicTarget, TargetEffectNode: from skyrim_shared/magic/MagicTarget.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/conditions/ConditionFunctions_338540.h"
#include "skyrim_shared/magic/MagicTarget.h"

class ActorProcess;

// Reads the list pointer that the community layout calls activeEffects.
TargetEffectNode* Function723310(ActorProcess* a_process);  // callee at 0x723310, declared only

class Actor_6d85b0 : public TESObjectREFR, public MagicTarget
{
public:
    TargetEffectNode* GetActiveEffectList() override;  // compared: 0x6d85b0

    std::uint8_t  unkB8[0x40];     // B8
    ActorProcess* currentProcess;  // F8
};
static_assert(offsetof(Actor_6d85b0, currentProcess) == 0xF8, "currentProcess offset");
