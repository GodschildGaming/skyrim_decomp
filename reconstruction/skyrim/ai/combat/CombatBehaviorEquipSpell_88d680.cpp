// Source exposure: mixed (the pinned image listing and its run-time type information; through CombatActorRef.h, CommonLibSSE-NG declarations; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; CrashLogger PDB declarations).
// Code origin: written from the pinned image listing on the merged combat headers; the lock on the attacker follows the merged unit skyrim/ai/combat/CombatBehaviorAttack_8b9770
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x88d680 CombatBehaviorEquipSpell_88d680::Update
// CI hash: 0x88d680 ?Update@CombatBehaviorEquipSpell_88d680@@QEAAXXZ
// Adapted bodies: the lock on the attacker follows the merged CombatBehaviorAttack_8b9770::Update (skyrim/ai/combat/CombatBehaviorAttack_8b9770.cpp)
#include "CombatBehaviorEquipSpell_88d680.h"

// Returns to the parent node once the attacker's weapon state is drawn or later.
void CombatBehaviorEquipSpell_88d680::Update()
{
    const CombatActorLock attacker(g_currentThread_tls_0x6a0->controller->combatController->GetAttackerRef());
    const std::uint32_t   weaponBits = attacker.actor->actorState2.unk00 & kWeaponStateMask;
    if (weaponBits >= static_cast<std::uint32_t>(WEAPON_STATE::kDrawn) << kWeaponStateShift) {
        g_currentThread_tls_0x6a0->Ascend();
    }
}
