// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6e4f20 Job_TES_animation
// Adapted bodies: none
#include "FreeFunction_6e4f20.h"

// The unread parameter is presumably the data pointer every job callback receives.
// Lets the TES object queue its animation jobs on their job list, submits the list, finishes it and clears it. Then
// empties a global array without freeing its storage and signals the job event.
void Job_TES_animation(void*)
{
    JobList* const list = GetJobListByIndex(kAnimationJobList);
    {
        JobScope scope(list);
        g_tes32303b8->sub_1401552B0(list);
    }
    list->Submit(nullptr, false);
    list->Finish();
    list->CallClear();
    Obj2b7960::Function2b7960(false);
    Functionec1d30(kAnimationDoneEvent);
}
