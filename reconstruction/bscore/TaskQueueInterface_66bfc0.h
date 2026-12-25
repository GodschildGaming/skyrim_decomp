// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// Code origin: the function follows the lock-guard shape of the merged unit skyrim_shared/actors/PlayerCharacter_75b510; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TaskQueueInterface: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members are not declared there
// BSTMessageQueue, BSTMessageQueue::Push, a_obj: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TaskQueueInterface::QueueIfActive, BSPackedTask, a_task: STANDIN GUESS(low); the names the merged unit bscore/TaskQueueInterface.h uses for 0x66bfc0
// TaskQueueInterface::PushLocked, RunTask669920, g_queueActive20b64a0, g_queueLock3242688, unk00, taskQueue, lock, T: GUESS(low)
// BSSpinLock, BSSpinLockGuard: from skyrim_shared/actors/PlayerCharacter_75b510.h, labelled there
#pragma once

#include "../skyrim_shared/actors/PlayerCharacter_75b510.h"

#include <cstddef>
#include <cstdint>

struct BSPackedTask;

// The queue interface, declared up to the one slot the code calls.
template <class T>
class BSTMessageQueue
{
public:
    virtual ~BSTMessageQueue();      // 00
    virtual bool Push(T* a_obj) = 0;  // 01
};

extern bool       g_queueActive20b64a0;
extern BSSpinLock g_queueLock3242688;

// A guess: carries the task out at once.
void RunTask669920(BSPackedTask& a_task);

class TaskQueueInterface
{
public:
    void QueueIfActive(BSPackedTask& a_task);  // compared: 0x66bfc0

    // Pushes the task while holding the queue lock; false when the queue did not take it.
    bool PushLocked(BSPackedTask& a_task)
    {
        BSSpinLockGuard lock(g_queueLock3242688);
        return taskQueue->Push(&a_task);
    }

    std::uint64_t                  unk00[2];   // 00
    BSTMessageQueue<BSPackedTask>* taskQueue;  // 10
};
static_assert(offsetof(TaskQueueInterface, taskQueue) == 0x10, "taskQueue offset");
