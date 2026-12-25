// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; names from the address library; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instance is one the image holds, its template is in CombatBehaviorTreeNodeObject_55f3e0.h
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorTreeNodeObject: EXE_RTTI
// CombatBehaviorTakeoff::Enter: GUESS(low); the body is written from the pinned image listing
#pragma once

#include "CombatActorLock.h"
#include "CombatBehaviorTreeNodeObject_55f3e0.h"

// Leaves the work to the attacker.
inline void CombatBehaviorTakeoff::Enter()
{
    CombatActorLock attacker(GetAttackerRef(GetCombatController()));
    attacker.actor->Function6a42f0();
}
