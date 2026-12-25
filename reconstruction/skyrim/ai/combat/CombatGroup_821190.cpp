// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing; the sources of the included shared header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x821190 CombatGroup_821190::Function821190
// CI hash: 0x821190 ?Function821190@CombatGroup_821190@@QEAAXPEAVActor@@@Z
// Adapted bodies: none
#include "CombatGroup_821190.h"

// Calls Function6a2350 on the actor for each target that still exists, unless Function6af250 gives the actor another value than 0.
void CombatGroup_821190::Function821190(Actor* a_actor)
{
    if (a_actor->Function6af250() == 0) {
        for (std::uint32_t i = 0; i < targets.size; ++i) {
            const CombatTarget_821190* const first = targets.data;
            const ActorHandle                handle = first[i].targetHandle;
            const ActorPtr2676c0             target(handle);
            if (target) {
                a_actor->Function6a2350(target.get(), detectionListener, kMode821190);
            }
        }
    }
}
