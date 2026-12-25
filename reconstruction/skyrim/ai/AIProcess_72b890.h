// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; the private Fallout 4 sibling through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AIProcess, MiddleHighProcessData, middleHigh, deferredKillTimer, deferredKillState, inDeferredKill: declared in AIProcess_7285a0.h
// AIProcess_72b890: GUESS(low) STANDIN; the AIProcess of the included header with the member function compared here
// AIProcess_72b890::UpdateDeferredKill, AIProcess_72b890::EndDeferredKill, a_actor, a_elapsed: GUESS(low)
// Actor_72b890: STANDIN GUESS(low); a view of Actor with its movement state
// TESNPC, Actor::GetActorBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor_72b890::Kill_impl2: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorState1::flyState, a_attacker, a_damage, a_sendEvent, a_ragdollInstant: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a view that adds nothing to the actor
// Actor_72b890::unk00, lowState, highState, g_player3230778: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "AIProcess_7285a0.h"

class TESNPC;

class Actor_72b890
{
public:
    TESNPC* GetActorBase();  // callee at 0x69dcd0
    void Kill_impl2(Actor_72b890* a_attacker, float a_damage, bool a_sendEvent, bool a_ragdollInstant);  // callee at 0x6779c0

    std::uint8_t  unk00[0xC8];      // 000
    std::uint32_t lowState : 18;    // 0C8
    std::uint32_t flyState : 3;     // 0C8, bits 18 to 20; 0 when the actor does not fly
    std::uint32_t highState : 11;   // 0C8
};
static_assert(sizeof(Actor_72b890) == 0xCC, "Actor view size");

class PlayerCharacter : public Actor_72b890
{
};

extern PlayerCharacter* g_player3230778;  // data at 0x3230778

class AIProcess_72b890 : public AIProcess
{
public:
    void UpdateDeferredKill(Actor_72b890* a_actor, float a_elapsed);

private:
    // Leaves the deferred state; an actor that should have died meanwhile is killed now, on the player's account. The kill
    // may put the actor in the deferred state again, so the flag is cleared at the end.
    void EndDeferredKill(Actor_72b890* a_actor)
    {
        if (middleHigh && !middleHigh->inDeferredKill) {
            const std::uint32_t state = middleHigh->deferredKillState;
            middleHigh->deferredKillState = 0;
            if (state > 1) {
                a_actor->Kill_impl2(g_player3230778, 0.0f, true, false);
            }
            middleHigh->inDeferredKill = false;
        }
    }
};
