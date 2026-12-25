// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; names from the address library; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instance is one the image holds, its template is in CombatBehaviorTreeNodeObject_55f3e0.h
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorTreeNodeObject: EXE_RTTI
// CombatBehaviorDrinkPotion::Enter: GUESS(low); the body is written from the pinned image listing
#pragma once

#include "CombatActorLock.h"
#include "CombatBehaviorTreeNodeObject_55f3e0.h"

// Has the attacker drink the context's potion and ends the behavior, which fails when nothing was drunk.
inline void CombatBehaviorDrinkPotion::Enter()
{
    CombatBehaviorContextUsePotion* const context = g_currentThread_tls_0x6a0->GetContext<CombatBehaviorContextUsePotion>();
    if (context->caster.Function8b4860()) {
        bool drank;
        {
            CombatActorLock attacker(GetAttackerRef(GetCombatController()));
            drank = attacker.actor->DrinkPotion(static_cast<AlchemyItem*>(context->form), nullptr);
            if (drank) {
                context->caster.caster->NotifyStartCast(GetCombatController());
            }
        }
        if (drank) {
            g_currentThread_tls_0x6a0->Ascend();
            return;
        }
    }
    CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
    thread->SetFailed(true);
    thread->Ascend();
}
