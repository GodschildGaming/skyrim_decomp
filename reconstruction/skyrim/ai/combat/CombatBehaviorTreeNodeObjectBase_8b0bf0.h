// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; names from the address library; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instance is one the image holds, its template is in CombatBehaviorTreeNodeObjectBase_879640.h
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorTreeNodeObjectBase: EXE_RTTI
// CombatBehaviorPerchAttack::Exit: GUESS(low); the body is written from the pinned image listing
#pragma once

#include "CombatActorLock.h"
#include "CombatBehaviorTreeNodeObjectBase_879640.h"

// Calls on the attacker when the second timer was started and the first was not.
inline void CombatBehaviorPerchAttack::Exit()
{
    if (!timer10.IsSet() && timer18.IsSet()) {
        CombatActorLock attacker(GetAttackerRef(GetCombatController()));
        if (attacker.actor) {
            attacker.actor->Function679590();
        }
    }
}
