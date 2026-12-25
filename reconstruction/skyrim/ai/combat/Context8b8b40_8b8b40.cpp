// Source exposure: mixed (the pinned image listing; through CombatActorRef.h, CommonLibSSE-NG declarations; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; CrashLogger PDB declarations).
// Code origin: written from the pinned image listing on the merged combat headers; the lock on the attacker follows the merged unit skyrim/ai/combat/CombatBehaviorAttack_8b9770
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8b8b40 Context8b8b40::Function8b8b40
// CI hash: 0x8b8b40 ?Function8b8b40@Context8b8b40@@QEAAXXZ
// Adapted bodies: the lock on the attacker follows the merged CombatBehaviorAttack_8b9770::Update (skyrim/ai/combat/CombatBehaviorAttack_8b9770.cpp)
#include "Context8b8b40_8b8b40.h"

#include <cfloat>

// Stores the current AI time when the attacker's movement is driven by its animation, and the lowest float (a guess: no
// time) otherwise.
void Context8b8b40::Function8b8b40()
{
    CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
    const CombatActorLock       attacker(thread->controller->combatController->GetAttackerRef());
    time08 = IsMovementAnimationDriven(attacker.actor) ? g_currentAITime324430c : -FLT_MAX;
}
