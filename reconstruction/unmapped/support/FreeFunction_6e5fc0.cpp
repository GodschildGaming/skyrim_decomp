// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6e5fc0 Job_Pathing_and_nav_mesh
// Adapted bodies: none
#include "FreeFunction_6e5fc0.h"

// Lets the main object queue its pathing and nav mesh jobs on their job list, then submits the list, finishes it and
// clears it.
void Job_Pathing_and_nav_mesh(void*)
{
    JobList* const list = GetJobListByIndex(kPathingJobList);
    {
        JobScope scope(list);
        Main::singleton->sub_1405B3B80(list);
    }
    list->Submit(nullptr, false);
    list->Finish();
    list->CallClear();
}
