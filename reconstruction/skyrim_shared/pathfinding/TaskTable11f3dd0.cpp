// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x11f6720 TaskTable11f3dd0::SetResult
// CI hash: 0x11f6720 ?SetResult@TaskTable11f3dd0@@QEAAXAEBQEBUTaskKey11f3dd0@@PEAVTaskResult11f3dd0@@@Z
// 0x11f3dd0 TaskTableOwner11f3dd0::SetResult
// CI hash: 0x11f3dd0 ?SetResult@TaskTableOwner11f3dd0@@QEAAXAEBQEBUTaskKey11f3dd0@@PEAVTaskResult11f3dd0@@@Z
// Adapted bodies: none
#include "TaskTable11f3dd0.h"

// Gives the result to the task of the key. Without a task for the key nothing happens.
void TaskTable11f3dd0::SetResult(const TaskKey11f3dd0* const& a_key, TaskResult11f3dd0* a_result)
{
    BSReadLockGuard guard(lock);
    TaskPtr11f3dd0 task;
    if (tasks.Lookup(a_key, task)) {
        task->SetResult(a_result);
    }
}

// Passes the result on to the table.
void TaskTableOwner11f3dd0::SetResult(const TaskKey11f3dd0* const& a_key, TaskResult11f3dd0* a_result)
{
    table->SetResult(a_key, a_result);
}
