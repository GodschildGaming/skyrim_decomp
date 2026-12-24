// Source exposure: mixed (the pinned image listing; declarations of merged units; community headers).
// Code origin: adapted from the matched 0x6cc970 (skyrim_shared/actors/Character_6cc970): the guarded call; the class, the callee, the types and the value without a target are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x6cc970 (skyrim_shared/actors/Character_6cc970.cpp)
// Actor_690e90, Function702700, a_process: GUESS(low); Actor_690e90 is a view of Actor, whose included declaration does not override this slot
// Actor_690e90::GetSequencer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 0x45 of the RTTI tables of Actor, Character and PlayerCharacter
// Actor, ActorState, TESObjectREFR, AIProcess, BGSAnimationSequencer, currentProcess: from skyrim/controls/WeaponRightSwingHandler.h, labelled there
#pragma once

#include "skyrim/controls/WeaponRightSwingHandler.h"

// Returns the address of the sequencer inside the high process data, or null without that data.
BGSAnimationSequencer* Function702700(AIProcess* a_process);  // callee at 0x702700, declared only

class Actor_690e90 : public Actor
{
public:
    BGSAnimationSequencer* GetSequencer() const override;  // compared: 0x690e90
};
