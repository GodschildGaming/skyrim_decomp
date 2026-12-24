// Source exposure: mixed (the pinned image listing; declarations of merged units; community headers).
// Code origin: adapted from the matched 0x13e3870 (bscore/Unlock13e3870): the guarded call; the class, the callee and the types are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x13e3870 (bscore/Unlock13e3870.cpp)
// Actor_6cc930, Function7285f0, a_process, Actor_6cc930::Function6cc930: GUESS(low); Actor_6cc930 is a view of Actor, whose included declaration lacks this member function
// Actor, ActorProcess, currentProcess: from skyrim_shared/actors/Actor_6740b0.h, labelled there
#pragma once

#include "Actor_6740b0.h"

// Adds one to a counter of the middle-high process data unless the counter is zero.
void Function7285f0(ActorProcess* a_process);  // callee at 0x7285f0, declared only

class Actor_6cc930 : public Actor
{
public:
    void Function6cc930();  // compared: 0x6cc930
};
