// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from this repository's unit for the deleting destructor 0x8c0bb0 (unmapped/support/CombatDisableActionController_8c0bb0), whose header it uses
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CI hash: 0x8bcbc0 ??1CombatDisableActionController@@UEAA@XZ
// 0x8bcbc0 CombatDisableActionController::~CombatDisableActionController
// Adapted bodies: the compared body, from its twin 0x8c0bb0 (unmapped/support/CombatDisableActionController_8c0bb0.cpp)
#include "CombatDisableActionController_8bcbc0.h"

// Clears the two disable-action flags of the controlled actor, when its handle still resolves.
CombatDisableActionController::~CombatDisableActionController()
{
    const ActorPtr_8c0bb0 actor(actorHandle);
    if (actor) {
        actor->flags204 &= ~0x00300000u;
    }
}
