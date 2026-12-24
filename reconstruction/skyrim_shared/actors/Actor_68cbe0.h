// Source exposure: mixed (the pinned image listing; declarations of merged units; community headers).
// Code origin: adapted from the matched 0x6cc970 (skyrim_shared/actors/Character_6cc970): the guarded call; the class, the callee, the types and the value without a target are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x6cc970 (skyrim_shared/actors/Character_6cc970.cpp)
// Actor_68cbe0, Function727530, a_process, Actor_68cbe0::Function68cbe0: GUESS(low); Actor_68cbe0 is a view of Actor, whose included declaration lacks this member function
// Actor, ActorProcess, currentProcess: from skyrim_shared/actors/Actor_6740b0.h, labelled there
#pragma once

#include "Actor_6740b0.h"

// Reads a flag of the middle-high process data; the community layout has no name for it.
bool Function727530(ActorProcess* a_process);  // callee at 0x727530, declared only

class Actor_68cbe0 : public Actor
{
public:
    bool Function68cbe0() const;  // compared: 0x68cbe0
};
