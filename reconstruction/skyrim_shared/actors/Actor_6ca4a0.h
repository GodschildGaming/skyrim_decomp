// Source exposure: mixed (the pinned image listing; declarations of merged units; community headers).
// Code origin: adapted from the matched 0x13e3870 (bscore/Unlock13e3870): the guarded call; the class, the callee and the types are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x13e3870 (bscore/Unlock13e3870.cpp)
// Actor_6ca4a0, Function725dd0, a_process: GUESS(low); Actor_6ca4a0 is a view of Actor, whose included declaration lacks this member function
// Actor_6ca4a0::SetBeenAttacked, a_set: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the RTTI tables of Actor and Character hold the function in slot 0xF6, the slot of that name; an ordinary member function here, because the included Actor has no virtual table
// Actor, ActorProcess, currentProcess: from skyrim_shared/actors/Actor_6740b0.h, labelled there
#pragma once

#include "Actor_6740b0.h"

// Stores the flag when the process has middle-high process data.
void Function725dd0(ActorProcess* a_process, bool a_set);  // callee at 0x725dd0, declared only

class Actor_6ca4a0 : public Actor
{
public:
    void SetBeenAttacked(bool a_set);  // compared: 0x6ca4a0
};
