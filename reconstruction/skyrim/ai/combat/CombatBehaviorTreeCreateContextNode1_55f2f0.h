// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the class names and template arguments are from the image's run-time type information, the bodies from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorTreeCreateContextNode1, CombatBehaviorTreeCreateContextNode2: EXE_RTTI
// CombatBehaviorTreeCreateContextNode1::Enter, CombatBehaviorTreeCreateContextNode2::Enter: CRASHLOGGER_PDB(59818@2026.10.24); slot of the PDB's CombatBehaviorTreeNode
// CombatBehaviorTreeCreateContextNode1::arg0, CombatBehaviorTreeCreateContextNode2::arg0, CombatBehaviorTreeCreateContextNode2::arg1: GUESS(low)
#pragma once

#include "CombatBehaviorExpression.h"
#include "CombatBehaviorTreeNodeObjectBase_879640.h"

// The nodes below keep the arguments their context is built with. An argument the tree computes is worked out once the
// context's place on the stack is reserved.
template <class T, class ARG0>
class CombatBehaviorTreeCreateContextNode1 : public CombatBehaviorTreeCreateContextNodeBase<T>
{
public:
    void Enter(CombatBehaviorThread* a_thread) override
    {
        const CombatBehaviorStack::ObjectPtr& context = a_thread->stack.Reserve(sizeof(T));
        new (a_thread->stack.buffer + context.pos) T(EvaluateOperand(arg0, 0));
        this->EnterContext(a_thread, context);
    }

    ARG0 arg0;  // 28
};

template <class T, class ARG0, class ARG1>
class CombatBehaviorTreeCreateContextNode2 : public CombatBehaviorTreeCreateContextNodeBase<T>
{
public:
    void Enter(CombatBehaviorThread* a_thread) override
    {
        const CombatBehaviorStack::ObjectPtr& context = a_thread->stack.Reserve(sizeof(T));
        new (a_thread->stack.buffer + context.pos) T(EvaluateOperand(arg0, 0), EvaluateOperand(arg1, 0));
        this->EnterContext(a_thread, context);
    }

    ARG0 arg0;  // 28
    ARG1 arg1;
};
