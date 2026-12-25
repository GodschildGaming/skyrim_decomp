// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; names from the address library; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instance is one the image holds, its template is in CombatBehaviorTreeNodeObjectBase_879640.h
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorTreeNodeObjectBase: EXE_RTTI
// CombatBehaviorCastShout::Update: GUESS(low); the body is written from the pinned image listing
#pragma once

#include "CombatActorLock.h"
#include "CombatBehaviorTreeNodeObjectBase_879640.h"

// Ends the behavior, and tells the context's caster, once the attacker reports zero.
inline void CombatBehaviorCastShout::Update()
{
    CombatBehaviorContextShout* const context = g_currentThread_tls_0x6a0->GetContext<CombatBehaviorContextShout>();
    bool reportsZero;
    {
        CombatActorLock attacker(GetAttackerRef(GetCombatController()));
        reportsZero = attacker.actor->Function6d9250() == 0;
    }
    if (reportsZero) {
        context->caster.Function8b4780();
        g_currentThread_tls_0x6a0->Ascend();
    }
}
