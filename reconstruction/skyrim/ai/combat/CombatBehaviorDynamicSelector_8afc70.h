// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and an anonymous sibling).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorTreeNodeObjectBase, CombatBehaviorDynamicSelector, ConditionalChildSelector: EXE_RTTI
// CombatBehaviorThread_8afc70::Abort: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorDynamicSelector_8afc70, CombatBehaviorTreeNodeObjectBase_8afc70, CombatBehaviorThread_8afc70, CombatBehaviorDynamicSelector_8afc70::Abort, unk00, childThread, unk10: GUESS(low) STANDIN; views with only what the compared function uses
#pragma once

#include <cstdint>

#include "CombatBehaviorTreeNode.h"

class ConditionalChildSelector;

// The merged CombatBehaviorThread does not declare Abort.
class CombatBehaviorThread_8afc70 : public CombatBehaviorThread
{
public:
    void Abort();  // callee at 0x873160
};

// Runs one child in a thread of its own. The CombatBehaviorDynamicSelector of CombatBehaviorSavedData.h declares no
// Abort.
template <class SELECTOR>
class CombatBehaviorDynamicSelector_8afc70
{
public:
    // Aborts a running child; without one the behavior ends at once.
    void Abort()
    {
        if (!childThread->currentNode) {
            g_currentThread_tls_0x6a0->Ascend();
        } else {
            childThread->Abort();
            g_currentThread_tls_0x6a0->flags |= 1;
        }
    }

    std::uint64_t                unk00;        // 00
    CombatBehaviorThread_8afc70* childThread;  // 08
    std::uint32_t                unk10[4];     // 10
};
static_assert(sizeof(CombatBehaviorDynamicSelector_8afc70<ConditionalChildSelector>) == 0x20, "CombatBehaviorDynamicSelector size");

// The merged CombatBehaviorTreeNodeObjectBase leaves slot 05 to its base.
template <class T>
class CombatBehaviorTreeNodeObjectBase_8afc70 : public CombatBehaviorTreeNode
{
public:
    void Slot05(CombatBehaviorThread* a_thread) override { a_thread->GetObject<T>().Abort(); }  // compared: 0x8afc70
};
