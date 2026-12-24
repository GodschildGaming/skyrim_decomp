// Source exposure: mixed (the pinned image listing; declarations of merged units; community headers).
// Code origin: adapted from the matched 0x13e3870 (bscore/Unlock13e3870): the guarded call; the class, the callee and the types are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x13e3870 (bscore/Unlock13e3870.cpp)
// ActorProcess_724430, ActorProcess_724430::Function724430, Function734340, a_data, a_value: GUESS(low); ActorProcess_724430 is a view of ActorProcess, whose included declaration lacks this member function
// ActorProcess, ActorProcess::ProcessData, middleHigh: from skyrim/ai/ActorProcess.h, labelled there
#pragma once

#include "ActorProcess.h"

// Sets a timer from the rate of the equipped automatic weapon, or clears it when the flag is false or there is no such weapon.
void Function734340(ActorProcess::ProcessData* a_data, bool a_value);  // callee at 0x734340, declared only

class ActorProcess_724430 : public ActorProcess
{
public:
    void Function724430(bool a_value);  // compared: 0x724430
};
