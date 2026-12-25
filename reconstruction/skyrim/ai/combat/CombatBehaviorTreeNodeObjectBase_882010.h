// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; names from the address library; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instance is one the image holds, its template is in CombatBehaviorTreeNodeObjectBase_879640.h
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorTreeNodeObjectBase: EXE_RTTI
// CombatBehaviorBlockAttack::Update: GUESS(low); the body is written from the pinned image listing
#pragma once

#include "CombatActorLock.h"
#include "CombatBehaviorTreeNodeObjectBase_879640.h"

// The first update clears the thread's failure and starts a timer; the behavior goes on to its child when that runs out, a
// quarter of a second later. Until then it can end early: when its own time is up or a check on the target passes, and
// the block context agrees.
inline void CombatBehaviorBlockAttack::Update()
{
    CombatActorLock target(GetTargetRef(GetCombatController()));
    if (!timer08.IsSet()) {
        g_currentThread_tls_0x6a0->SetFailed(false);
        timer08.Start(0.25f);
    }
    if (timer08.IsElapsed()) {
        g_currentThread_tls_0x6a0->Descend(0);
        timer08.timer = 0.0f;
    } else if (timer00.IsElapsed() || target.actor->Function86aa30()) {
        if (g_currentThread_tls_0x6a0->GetContext<CombatBehaviorContextBlock>()->Function87f8f0()) {
            g_currentThread_tls_0x6a0->Ascend();
        }
    }
}
