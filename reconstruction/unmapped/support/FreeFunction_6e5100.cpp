// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x6e5100 Job_Actor_movement
// Adapted bodies: none
#include "FreeFunction_6e5100.h"

// Queues the actor movement jobs on their job list with a zero time step, then submits the list, finishes it and
// clears it.
void Job_Actor_movement(void*)
{
    JobList* const list = GetJobListByIndex(kActorMovementJobList);
    {
        JobScope scope(list);
        g_processLists219e570->Function77c950(0.0f, list);
    }
    list->Submit(nullptr, false);
    list->Finish();
    list->CallClear();
}
