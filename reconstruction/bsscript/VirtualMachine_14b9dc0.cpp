// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources).
// Code origin: original reconstruction; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14b9dc0 BSScript::Internal::VirtualMachine::AddFrozenStack
// CI hash: 0x14b9dc0 ?AddFrozenStack@VirtualMachine@Internal@BSScript@@QEAAXPEAVStack@3@@Z
// 0x14ba260 BSScript::Internal::VirtualMachine::ResumeStack
// CI hash: 0x14ba260 ?ResumeStack@VirtualMachine@Internal@BSScript@@QEAA_NPEAVStack@3@@Z
// 0x14bc6b0 BSScript::Internal::VirtualMachine::RetryStack
// CI hash: 0x14bc6b0 ?RetryStack@VirtualMachine@Internal@BSScript@@QEAA_NPEAVStack@3@@Z
// 0x14bc9d0 BSScript::Internal::VirtualMachine::PopResumedStack
// CI hash: 0x14bc9d0 ?PopResumedStack@VirtualMachine@Internal@BSScript@@QEAA_NPEAUSuspendedStack@23@@Z
// 0x14bd7d0 BSScript::Internal::VirtualMachine::AreAllStacksFrozen
// CI hash: 0x14bd7d0 ?AreAllStacksFrozen@VirtualMachine@Internal@BSScript@@QEBA_NXZ
// 0x14bd970 BSScript::Internal::VirtualMachine::PopFunctionMessage
// CI hash: 0x14bd970 ?PopFunctionMessage@VirtualMachine@Internal@BSScript@@QEAA_NPEAUFunctionMessage@23@@Z
// Adapted bodies: through the included headers BSTSmartPointer (:8, :13, :42, :59, :66, :107, :113, :166 and :178 of include/RE/B/BSTSmartPointer.h; an assignment and a reset share the new object before the old one is let go); BSIntrusiveRefCounted::IncRef and DecRef (include/RE/B/BSIntrusiveRefCounted.h:13 and :19); BSSpinLock::Unlock, BSSpinLockGuard (src/RE/B/BSAtomic.cpp:54, :103 and :109); BSTArray front, back, empty, size, clear and pop_back (include/RE/B/BSTArray.h:480 to :557); BSTScatterTable::size (include/RE/B/BSTHashMap.h:277) from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
#include "VirtualMachine_14b9dc0.h"

namespace BSScript
{
namespace Internal
{
// Puts a stack in front of the frozen ones.
void VirtualMachine::AddFrozenStack(Stack* a_stack)
{
    a_stack->freezeState = Stack::FreezeState::kFrozen;
    BSSpinLockGuard guard(frozenStacksLock);
    a_stack->nextStack = frozenStacks;
    frozenStacks.reset(a_stack);
    ++frozenStacksCount;
}

// Runs a stack on; the first time it gets its tasklet.
// NOTE: the result is always true.
bool VirtualMachine::ResumeStack(Stack* a_stack)
{
    AutoMemContext context(kScriptTaskletContext);
    CodeTasklet* const current = a_stack->owningTasklet;
    BSTSmartPointer<CodeTasklet> tasklet(current);
    if (!current) {
        tasklet.reset(new CodeTasklet(a_stack, this, errorLogger));
        tasklet->resumeReason = CodeTasklet::ResumeReason::kInitialStart;
    } else {
        current->resumeReason = CodeTasklet::ResumeReason::kFunctionCall;
    }
    QueueTasklet(tasklet.get());
    return true;
}

// Runs a stack on that waited for the object of its top frame, unless another stack still holds that object. A stack
// without a tasklet is reported.
// NOTE: the result is always true, also when the stack has to go on waiting.
bool VirtualMachine::RetryStack(Stack* a_stack)
{
    if (a_stack->top) {
        const BSTSmartPointer<Object>& self = a_stack->top->self.GetObject();
        AutoMemContext context(kScriptTaskletContext);
        if (TryLockObject(self, a_stack)) {
            if (CodeTasklet* tasklet = a_stack->owningTasklet) {
                tasklet->resumeReason = CodeTasklet::ResumeReason::kRetryInstruction;
                QueueTasklet(tasklet);
            } else {
                char message[0x400];
                a_stack->WriteTrace(noTaskletMessage, ErrorLogger::Severity::kError, message, sizeof(message));
                errorLogger->PostError(message, ErrorLogger::Severity::kError);
            }
        }
    }
    return true;
}

// Takes the next stack to resume off the queue, or off the overflow when the queue is empty.
bool VirtualMachine::PopResumedStack(SuspendedStack* a_stack)
{
    AutoMemContext context(kScriptGeneralContext);
    bool popped = stacksToResume->TryPop(a_stack);
    if (!popped && !stacksToResumeOverflow->empty()) {
        popped = true;
        if (overstressed) {
            *a_stack = stacksToResumeOverflow->front();
            stacksToResumeOverflow->RemoveItems(0, 1);
        } else {
            *a_stack = stacksToResumeOverflow->back();
            stacksToResumeOverflow->pop_back();
        }
        if (stacksToResumeOverflow->empty()) {
            stacksToResumeOverflow->clear();
        }
    }
    return popped;
}

// Whether every running stack is frozen or waits somewhere.
bool VirtualMachine::AreAllStacksFrozen() const
{
    BSSpinLockGuard frozenGuard(frozenStacksLock);
    BSSpinLockGuard runningGuard(runningStacksLock);
    BSSpinLockGuard suspendGuard(suspendQueueLock);
    BSSpinLockGuard messageGuard(funcQueueLock);
    const std::uint32_t waiting = stacksToSuspend->numEntries + stacksToResume->numEntries + stacksToSuspendOverflow->size() + stacksToResumeOverflow->size() +
                                  frozenStacksCount + waitingLatentReturns.size() + uiWaitingFunctionMessages;
    return waiting >= allRunningStacks.size();
}

// Takes the next function message off the queue, or off the overflow when the queue is empty.
bool VirtualMachine::PopFunctionMessage(FunctionMessage* a_message)
{
    AutoMemContext context(kScriptGeneralContext);
    bool popped = funcMsgQueue.TryPop(a_message);
    if (!popped) {
        if (overflowFuncMsgs.size() > 0) {
            popped = true;
            *a_message = overflowFuncMsgs.back();
            overflowFuncMsgs.pop_back();
            if (overflowFuncMsgs.empty()) {
                overflowFuncMsgs.clear();
            }
        }
    }
    if (popped) {
        --uiWaitingFunctionMessages;
    }
    return popped;
}
}
}
