// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// 0x86d700 CombatBehavior::CheckTargetChanged
// Adapted bodies: none
#include "CombatBehavior_86d700.h"

// Returns true when the running behaviour thread is updating, is not in its initial update, and its combat
// controller's target differs from the previous target; false otherwise.
bool CombatBehavior::CheckTargetChanged()
{
    if (g_currentThread_tls_0x6a0->state == CombatBehaviorThread::State::kUpdating &&
        !g_currentThread_tls_0x6a0->GetInitialUpdate()) {
        const CombatController* const combatController = g_currentThread_tls_0x6a0->controller->combatController;
        return combatController->targetHandle != combatController->previousTargetHandle;
    }
    return false;
}
