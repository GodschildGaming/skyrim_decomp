// Source exposure: mixed (the pinned image listing; declarations of merged units; community headers).
// Code origin: adapted from the matched 0x6cc970 (skyrim_shared/actors/Character_6cc970): the guarded call; the class, the callee, the types and the value without a target are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x6cc970 (skyrim_shared/actors/Character_6cc970.cpp)
// Function6cb820, a_actor: GUESS(low); declared as in the merged unit skyrim_shared/conditions/ConditionFunctions_338940.h
// Function727970, a_process: GUESS(low)
// HitData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, ActorProcess, currentProcess: from skyrim_shared/actors/Actor_6740b0.h, labelled there
#pragma once

#include "Actor_6740b0.h"

class HitData;

// Reads the pointer that the community layout calls lastHitData.
HitData* Function727970(ActorProcess* a_process);  // callee at 0x727970, declared only

HitData* Function6cb820(Actor* a_actor);  // compared: 0x6cb820
