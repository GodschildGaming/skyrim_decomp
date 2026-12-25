// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6e5040 Job_Actor_update
// Adapted bodies: none
#include "FreeFunction_6e5040.h"

// Queues the high actor updates on their job list with a zero time step, submits the list, finishes it and clears it,
// then signals the job event for this step.
void Job_Actor_update(void*)
{
    JobList* const list = GetJobListByIndex(kActorUpdateJobList);
    {
        JobScope scope(list);
        g_processLists219e570->UpdateHighActors(0.0f, false, list);
    }
    list->Submit(nullptr, false);
    list->Finish();
    list->CallClear();
    Functionec1d30(kActorUpdateDoneEvent);
}
