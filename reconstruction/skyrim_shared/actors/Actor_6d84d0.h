// Source exposure: mixed (the pinned image listing; declarations of merged units; community headers).
// Code origin: adapted from the matched 0x6cc970 (skyrim_shared/actors/Character_6cc970): the guarded call; the class, the callee, the types and the value without a target are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x6cc970 (skyrim_shared/actors/Character_6cc970.cpp)
// Actor_6d84d0, Function727f80, a_process, Actor_6d84d0::Function6d84d0: GUESS(low); Actor_6d84d0 is a view of Actor, whose included declaration lacks this member function
// MagicSystem, MagicSystem::WardState: from skyrim/ai/ActorProcess.h, labelled there
// Actor, ActorProcess, currentProcess: from skyrim_shared/actors/Actor_6740b0.h, labelled there
#pragma once

#include "Actor_6740b0.h"
#include "skyrim/ai/ActorProcess.h"

// Reads the member that the community layout calls wardState.
MagicSystem::WardState Function727f80(ActorProcess* a_process);  // callee at 0x727f80, declared only

class Actor_6d84d0 : public Actor
{
public:
    MagicSystem::WardState Function6d84d0() const;  // compared: 0x6d84d0
};
