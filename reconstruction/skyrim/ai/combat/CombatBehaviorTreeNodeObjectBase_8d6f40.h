// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the node template is the one in the shared header, the behavior it runs is written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorTreeNodeObjectBase, CombatBehaviorWaitBehindCover: EXE_RTTI
// CombatBehaviorTreeNodeObjectBase::Exit: CRASHLOGGER_PDB(59818@2026.10.24); a slot of the PDB's CombatBehaviorTreeNode
// CurrentCombatController: GUESS(low)
// CombatBehaviorWaitBehindCover::Exit: GUESS(low); named after the node slot that calls it
#pragma once

#include "CombatBehaviorTreeNodeObjectBase_879640.h"

// Returns the combat controller of the running thread's actor.
inline CombatController* CurrentCombatController()
{
    CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
    return thread->controller->combatController;
}

// Leaves the wait: hands 0 to the callee at 0x561bf0 of the running actor's combat controller.
inline void CombatBehaviorWaitBehindCover::Exit()
{
    CurrentCombatController()->Function561bf0(0);
}
