// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x6e6250 Job_Face_morphing
// Adapted bodies: none
#include "FreeFunction_6e6250.h"

// The unread parameter is presumably the data pointer every job callback receives.
// Queues the face morphing jobs on their job list, then submits the list, finishes it and clears it.
void Job_Face_morphing(void*)
{
    JobList* const list = GetJobListByIndex(kFaceMorphingJobList);
    {
        JobScope scope(list);
        impl_Job_Face_morphing(list);
    }
    list->Submit(nullptr, false);
    list->Finish();
    list->CallClear();
}
