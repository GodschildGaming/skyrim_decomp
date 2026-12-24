// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through the included headers).
// Code origin: adapted from the matched twin 0x69f920 (skyrim_shared/actors/Actor_69f920); types, callees and globals from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function6a22a0, Function6ff550, a_actor, a_target, a_process: GUESS(low)
// Actor, currentProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// ActorProcess: GUESS(low); declared in the included header
// ActorKnowledge: CRASHLOGGER_PDB(59818@2026.10.24); 0x6a2300 hands the same result to ActorKnowledge::sub_1407186C0
#pragma once

#include "../../skyrim_shared/actors/Actor_69f920.h"

class ActorKnowledge;

ActorKnowledge* Function6ff550(ActorProcess* a_process, Actor* a_actor, Actor* a_target);  // callee at 0x6ff550, declared only

ActorKnowledge* Function6a22a0(Actor* a_actor, Actor* a_target);  // compared: 0x6a22a0
