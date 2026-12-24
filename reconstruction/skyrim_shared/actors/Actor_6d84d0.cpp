// Source exposure: mixed (the pinned image listing; declarations of merged units; community headers).
// Code origin: adapted from the matched 0x6cc970 (skyrim_shared/actors/Character_6cc970): the guarded call; the class, the callee, the types and the value without a target are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x6cc970 (skyrim_shared/actors/Character_6cc970.cpp)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6d84d0 Actor_6d84d0::Function6d84d0
// CI hash: 0x6d84d0 ?Function6d84d0@Actor_6d84d0@@QEBA?AW4WardState@MagicSystem@@XZ
#include "Actor_6d84d0.h"

// guess: returns the ward state of the actor, or the state with value zero without a process.
MagicSystem::WardState Actor_6d84d0::Function6d84d0() const
{
    if (currentProcess) {
        return Function727f80(currentProcess);
    }
    return static_cast<MagicSystem::WardState>(0);
}
