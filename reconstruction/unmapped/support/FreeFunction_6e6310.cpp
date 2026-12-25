// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6e6310 Job_Animated_cell_object_update
// Adapted bodies: none
#include "FreeFunction_6e6310.h"

// Flushes the pending object updates, queues the animated object jobs on their job list, then submits the list, finishes
// it and clears it. While the global flag is clear it also calls one more TES update.
void Job_Animated_cell_object_update(void*)
{
    FlushPendingNiObjectUpdates();
    JobList* const list = GetJobListByIndex(kAnimatedObjectJobList);
    {
        JobScope scope(list);
        Function66c370(list);
    }
    list->Submit(nullptr, false);
    list->Finish();
    list->CallClear();
    if (!g_flag20b64b0) {
        g_tes32303b8->Function1a18a0();
    }
}
