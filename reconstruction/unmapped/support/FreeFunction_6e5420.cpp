// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x6e5420 Job_Combat_and_magic
// Adapted bodies: none
#include "FreeFunction_6e5420.h"

// Queues the combat jobs on their job list, submits the list, finishes it, clears it and signals the first job event.
// Then runs one more process lists update, presumably the magic part, and signals the second job event.
void Job_Combat_and_magic(void*)
{
    JobList* const list = GetJobListByIndex(kCombatJobList);
    {
        JobScope scope(list);
        g_combatManager3254a78->Function851f50(list);
    }
    list->Submit(nullptr, false);
    list->Finish();
    list->CallClear();
    Functionec1d30(kCombatDoneEvent);
    g_processLists219e570->Function783a30();
    Functionec1d30(kMagicDoneEvent);
}
