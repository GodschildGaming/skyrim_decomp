// Source exposure: mixed (the pinned image listing; declarations of merged units; community headers).
// Code origin: adapted from the matched 0x6cc970 (skyrim_shared/actors/Character_6cc970): the guarded call; the class, the callee, the types and the value without a target are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x6cc970 (skyrim_shared/actors/Character_6cc970.cpp)
// Actor_6b5500, Function723490, a_process: GUESS(low); Actor_6b5500 is a view of Actor, whose included declaration does not override this slot
// Actor_6b5500::DoGetRotationSpeed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 0x06 of the RTTI tables of the ActorState base of Actor, Character and PlayerCharacter
// Actor, ActorState, TESObjectREFR, AIProcess, BGSAnimationSequencer, currentProcess: from skyrim/controls/WeaponRightSwingHandler.h, labelled there
#pragma once

#include "skyrim/controls/WeaponRightSwingHandler.h"

// Reads the third float of the member that the community layout calls rotationSpeed.
float Function723490(AIProcess* a_process);  // callee at 0x723490, declared only

class Actor_6b5500 : public Actor
{
public:
    float DoGetRotationSpeed() override;  // compared: 0x6b5500
};
