// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the class names and template arguments are from the image's run-time type information, the body from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorTreeNodeUpdateFunction: EXE_RTTI; the name stands in the run-time type name of the image's node class
// CombatBehaviorTreeNodeUpdateFunction::Slot04, CombatBehaviorTreeNodeUpdateFunction::expression: GUESS(low); the body and the offset are from the listing
#pragma once

#include "CombatBehaviorExpression.h"
#include "CombatBehaviorTreeNode.h"

// A node that asks its expression on every update and ends once it no longer holds.
template <class EXPRESSION>
class CombatBehaviorTreeNodeUpdateFunction : public CombatBehaviorTreeNode
{
public:
    void Slot04(CombatBehaviorThread* a_thread) override
    {
        // the expression may move the thread to another node, which then stays
        const CombatBehaviorTreeNode* const node = a_thread->currentNode;
        if (!expression() && node == a_thread->currentNode) {
            a_thread->Ascend();
        }
    }

    EXPRESSION expression;  // 28
};
