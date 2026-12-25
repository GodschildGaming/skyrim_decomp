// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; names from the address library; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instance is one the image holds, its template is in CombatBehaviorTreeNodeObjectBase_879640.h
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorTreeNodeObjectBase: EXE_RTTI
// CombatBehaviorDodgeThreat::Exit: GUESS(low); the body is written from the pinned image listing
#pragma once

#include "CombatActorLock.h"
#include "CombatBehaviorTreeNodeObjectBase_879640.h"

// Hands the threat and a new path to the attacker, unless the thread has status 2.
inline void CombatBehaviorDodgeThreat::Exit()
{
    object00 = nullptr;
    if (threat.ptr && g_currentThread_tls_0x6a0->status != 2) {
        CombatActorLock attacker(GetAttackerRef(GetCombatController()));
        if (attacker.actor) {
            threat.ptr->area = g_pathing31df208->BuildFollowPath(attacker.actor);
            attacker.actor->Function6a56b0(threat);
        }
    }
}
