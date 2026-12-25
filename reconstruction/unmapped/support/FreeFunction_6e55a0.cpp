// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6e55a0 Job_Ragdoll_post_physics
// Adapted bodies: none
#include "FreeFunction_6e55a0.h"

// Waits for a job event of slot 0. Then, while the bit of this thread is set in the shared mask, queues the ragdoll jobs
// on their job list, submits the list, finishes it, clears it and calls the manager at 0x3243338. Signals its own job
// event once the bit is back to its old state.
void Job_Ragdoll_post_physics(void*)
{
    Functionec1dd0(kWaitSlot, kRagdollStartEvent);
    {
        ThreadBitScope threadBitScope;
        JobList* const list = GetJobListByIndex(kRagdollJobList);
        {
            JobScope scope(list);
            g_processLists219e570->Function783c60(list);
        }
        list->Submit(nullptr, false);
        list->Finish();
        list->CallClear();
        g_manager3243338->Function7dbe30();
    }
    Functionec1d30(kRagdollDoneEvent);
}
