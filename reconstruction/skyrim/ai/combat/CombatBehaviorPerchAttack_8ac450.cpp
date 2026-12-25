// Source exposure: mixed (the pinned image listing and its run-time type information; through CombatActorRef.h, CommonLibSSE-NG declarations; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; CrashLogger PDB declarations).
// Code origin: written from the pinned image listing on the merged combat headers; the lock on the attacker follows the merged unit skyrim/ai/combat/CombatBehaviorAttack_8b9770
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the two timer comparisons with zero have no unordered-result check, which only the fast floating-point recipe leaves out.
// 0x8ac450 CombatBehaviorPerchAttack_8ac450::Exit
// CI hash: 0x8ac450 ?Exit@CombatBehaviorPerchAttack_8ac450@@QEAAXXZ
// Adapted bodies: the lock on the attacker follows the merged CombatBehaviorAttack_8b9770::Update (skyrim/ai/combat/CombatBehaviorAttack_8b9770.cpp)
#include "CombatBehaviorPerchAttack_8ac450.h"

// When the first timer has no length and the second has one, calls an actor function on the attacker, if there is one.
void CombatBehaviorPerchAttack_8ac450::Exit()
{
    if (timer10.timer == 0.0f && timer18.timer != 0.0f) {
        CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
        const CombatActorLock       attacker(thread->controller->combatController->GetAttackerRef());
        if (attacker.actor) {
            Function679590(attacker.actor);
        }
    }
}
