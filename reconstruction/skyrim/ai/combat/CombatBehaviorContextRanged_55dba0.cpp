// Source exposure: mixed (the pinned image listing and its run-time type information; through CombatActorRef.h, CommonLibSSE-NG declarations; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; CrashLogger PDB declarations).
// Code origin: written from the pinned image listing on the merged combat headers; the lock on the attacker follows the merged unit skyrim/ai/combat/CombatBehaviorAttack_8b9770
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x55dba0 CombatBehaviorContextRanged::Function55dba0
// 0x55dc90 CombatBehaviorContextRanged::Function55dc90
// Adapted bodies: the lock on the attacker follows the merged CombatBehaviorAttack_8b9770::Update (skyrim/ai/combat/CombatBehaviorAttack_8b9770.cpp)
#include "CombatBehaviorContextRanged_55dba0.h"

// Asks the attacker for one combat animation and, when that succeeds and there is an aim controller, calls the aim
// controller's function at 0x80c230. Returns whether the animation call succeeded.
bool CombatBehaviorContextRanged::Function55dba0()
{
    CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
    const CombatActorLock       attacker(thread->controller->combatController->GetAttackerRef());
    const bool                  played = CombatAnimation::Function80e4c0(attacker.actor, CombatAnimation::Index::kUnk6);
    if (played && aimController) {
        aimController->Function80c230();
    }
    return played;
}

// Clears two flags of the aim controller and, when the attacker is drawing or holding a bow, asks it for another
// combat animation (a guess: the one that lowers the bow).
void CombatBehaviorContextRanged::Function55dc90()
{
    CombatProjectileAimController* const aim = aimController;
    if (aim) {
        SetAimFlag(*aim, kAimFlag40, false);
        SetAimFlag(*aim, kAimFlag100, false);
    }
    CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
    const CombatActorLock       attacker(thread->controller->combatController->GetAttackerRef());
    if (attacker.actor) {
        switch (static_cast<ATTACK_STATE_ENUM>(attacker.actor->actorState1 >> kAttackStateShift)) {
        case ATTACK_STATE_ENUM::kBowDraw:
        case ATTACK_STATE_ENUM::kBowAttached:
        case ATTACK_STATE_ENUM::kBowDrawn:
            CombatAnimation::Function80e4c0(attacker.actor, CombatAnimation::Index::kUnk7);
            break;
        }
    }
}
