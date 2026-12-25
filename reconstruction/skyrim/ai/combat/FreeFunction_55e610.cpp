// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through the merged header CombatBehaviorSavedData.h, the image's run-time type information, community declarations and sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; the context lookup is CombatBehaviorThread::GetContext of the merged header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x55e610 ExitRangedAttack55e610
// CI hash: 0x55e610 ?ExitRangedAttack55e610@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_55e610.h"

// Passes the current ranged context, or null when the thread has none, to the context's function at 0x55dc90.
void ExitRangedAttack55e610()
{
    g_currentThread_tls_0x6a0->GetContext<CombatBehaviorContextRanged>()->Function55dc90();
}
