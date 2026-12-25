// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x6e5170 Job_Actor_animation
// Adapted bodies: none
#include "FreeFunction_6e5170.h"

// Queues the actor animation jobs on their job list, submits the list, finishes it, clears it and signals its job event,
// all while the bit of this thread is set in the shared mask.
void Job_Actor_animation(void*)
{
    ThreadBitScope threadBitScope;
    JobList* const list = GetJobListByIndex(kActorAnimationJobList);
    {
        JobScope scope(list);
        g_processLists219e570->Function7836e0(list);
    }
    list->Submit(nullptr, false);
    list->Finish();
    list->CallClear();
    Functionec1d30(kActorAnimationDoneEvent);
}
