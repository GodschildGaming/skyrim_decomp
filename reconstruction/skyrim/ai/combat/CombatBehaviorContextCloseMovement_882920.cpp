// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// 0x882920 CombatBehaviorContextCloseMovement::CheckShouldFallbackToRanged
// Adapted bodies: none
#include "CombatBehaviorContextCloseMovement_882920.h"

// Returns false when the running thread's inventory value at 0x1A4 is at most the fallback distance global; otherwise
// returns the inventory callee's result.
bool CombatBehaviorContextCloseMovement::CheckShouldFallbackToRanged()
{
    bool result = false;
    CombatInventory* const inventory = g_currentThread_tls_0x6a0->controller->combatController->inventory;
    if (!(g_fallbackDistance20a1f48 >= inventory->unk1A4) && inventory->Function825400()) {
        result = true;
    }
    return result;
}
