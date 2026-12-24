// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; Fallout 4 symbol names; community headers).
// Code origin: adapted from its matched twin 0x8b4c00 (reconstruction/skyrim/ai/combat/CombatBehaviorContextMagic_8b4c00.cpp); offsets and values from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8b49a0 CombatBehaviorContextMagic_8b49a0::CheckStopCast
// CI hash: 0x8b49a0 ?CheckStopCast@CombatBehaviorContextMagic_8b49a0@@QEAA_NXZ
// Adapted bodies: the compared body, from its twin 0x8b4c00 (reconstruction/skyrim/ai/combat/CombatBehaviorContextMagic_8b4c00.cpp).
#include "CombatBehaviorContextMagic_8b49a0.h"

// Asks the caster whether to stop casting, with the combat controller of the calling thread.
bool CombatBehaviorContextMagic_8b49a0::CheckStopCast()
{
    CombatController* controller = g_combatSceneContext->record->controller;
    return caster->CheckStopCast(controller);
}
