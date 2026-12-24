// Source exposure: mixed (the pinned image listing; declarations of merged units; community headers).
// Code origin: adapted from the matched 0x13e3870 (bscore/Unlock13e3870): the guarded call; the class, the callee and the types are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x13e3870 (bscore/Unlock13e3870.cpp)
// Actor_6d8530, Function727fd0, a_process, Actor_6d8530::Function6d8530, a_value: GUESS(low); Actor_6d8530 is a view of Actor, whose included declaration lacks this member function
// Actor, ActorProcess, currentProcess: from skyrim_shared/actors/Actor_6740b0.h, labelled there
#pragma once

#include "Actor_6740b0.h"

// Stores a value of the middle-high process data that the community layout calls maximumWardPower.
void Function727fd0(ActorProcess* a_process, float a_value);  // callee at 0x727fd0, declared only

class Actor_6d8530 : public Actor
{
public:
    void Function6d8530(float a_value);  // compared: 0x6d8530
};
