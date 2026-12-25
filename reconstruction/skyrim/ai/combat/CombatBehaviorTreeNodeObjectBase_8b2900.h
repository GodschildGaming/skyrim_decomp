// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; names from the address library; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instance is one the image holds, its template is in CombatBehaviorTreeNodeObjectBase_879640.h
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorTreeNodeObjectBase: EXE_RTTI
// CombatBehaviorOrbit::Update: GUESS(low); the body is written from the pinned image listing
#pragma once

#include "CombatActorLock.h"
#include "CombatBehaviorTreeNodeObjectBase_879640.h"

// Ends when the path has stopped, or when time is up and the attacker fails a check.
inline void CombatBehaviorOrbit::Update()
{
    pathing->Function8d8da0();
    if (!pathing->IsRunning()) {
        g_currentThread_tls_0x6a0->Ascend();
    } else if (timer08.IsElapsed()) {
        CombatActorLock attacker(GetAttackerRef(GetCombatController()));
        if (!attacker.actor->Function6cba30()) {
            g_currentThread_tls_0x6a0->Ascend();
        }
    }
}
