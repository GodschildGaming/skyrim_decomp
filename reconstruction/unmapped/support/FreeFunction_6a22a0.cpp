// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through the included headers).
// Code origin: adapted from the matched twin 0x69f920 (skyrim_shared/actors/Actor_69f920); types, callees and globals from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6a22a0 Function6a22a0
// CI hash: 0x6a22a0 ?Function6a22a0@@YAPEAVActorKnowledge@@PEAVActor@@0@Z
// Adapted bodies: the compared body, from its twin 0x69f920 (skyrim_shared/actors/Actor_69f920)
#include "FreeFunction_6a22a0.h"

// Asks the process of the actor for what the actor knows about the target; null without a process.
ActorKnowledge* Function6a22a0(Actor* a_actor, Actor* a_target)
{
    if (a_actor->currentProcess) {
        return Function6ff550(a_actor->currentProcess, a_actor, a_target);
    }
    return nullptr;
}
