// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorDynamicSelector_8aff80, ConditionalChildSelector_8aff80: EXE_RTTI STANDIN; the class whose node at 0x8b0230 holds the same body, under names of their own because the merged classes lack these members
// CombatBehavior8aff80: GUESS(low) STANDIN; the class CrashLogger names for the callee at 0x86d770, CombatBehavior
// CombatBehavior8aff80::CurrentNode: GUESS(low)
// CombatBehavior8aff80::CreateChildThread: CRASHLOGGER_PDB(59818@2026.10.24); callee at 0x86d770
// CombatBehaviorDynamicSelector_8aff80::Enter, CombatBehaviorDynamicSelector_8aff80::childThread, CombatBehaviorDynamicSelector_8aff80::child, ConditionalChildSelector_8aff80::Select, kNoChild: GUESS(low); the offsets, sizes, order and constants are from the listing
#pragma once

#include "CombatBehaviorTreeNode.h"
#include <cstddef>
#include <cstdint>

// What the behaviors that run children on their own threads share.
class CombatBehavior8aff80
{
public:
    // Returns the node the running thread is at.
    static const CombatBehaviorTreeNode* CurrentNode() { return g_currentThread_tls_0x6a0->currentNode; }

    CombatBehaviorThread* CreateChildThread(std::int32_t a_child, bool a_register);  // callee at 0x86d770
};

// Chooses the next child whose condition holds.
class ConditionalChildSelector_8aff80
{
public:
    std::int32_t Select(const CombatBehaviorTreeNode* a_node, std::int32_t a_previous);  // callee at 0x870110
};

// Runs the child its selector chooses on a thread of its own. The merged CombatBehaviorDynamicSelector lacks the
// child index. The two empty bases put the selector at 01, where the call passes it.
template <class SELECTOR>
class CombatBehaviorDynamicSelector_8aff80 : public CombatBehavior8aff80, public SELECTOR
{
public:
    void Enter();

    CombatBehaviorThread* childThread;  // 08
    std::int32_t          child;        // 10
};
static_assert(offsetof(CombatBehaviorDynamicSelector_8aff80<ConditionalChildSelector_8aff80>, childThread) == 0x8, "CombatBehaviorDynamicSelector::childThread offset");
static_assert(offsetof(CombatBehaviorDynamicSelector_8aff80<ConditionalChildSelector_8aff80>, child) == 0x10, "CombatBehaviorDynamicSelector::child offset");
