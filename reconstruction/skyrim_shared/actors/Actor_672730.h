// Source exposure: mixed (the pinned image listing; declarations of merged units; community headers).
// Code origin: adapted from the matched 0x13e3870 (bscore/Unlock13e3870): the guarded call; the class, the callee and the types are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x13e3870 (bscore/Unlock13e3870.cpp)
// Actor_672730, Function701e00, a_process, Actor_672730::Function672730, a_value: GUESS(low); Actor_672730 is a view of Actor, whose included declaration lacks this member function
// Actor, ActorProcess, currentProcess: from skyrim_shared/actors/Actor_6740b0.h, labelled there
#pragma once

#include "Actor_6740b0.h"

// Stores the flag when the process has high process data.
void Function701e00(ActorProcess* a_process, bool a_value);  // callee at 0x701e00, declared only

class Actor_672730 : public Actor
{
public:
    void Function672730(bool a_value);  // compared: 0x672730
};
