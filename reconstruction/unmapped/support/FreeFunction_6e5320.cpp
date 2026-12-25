// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6e5320 Job_Quest_for_events
// Adapted bodies: none
#include "FreeFunction_6e5320.h"

// Lets the story teller queue its quest event jobs on their job list, then submits the list, finishes it and clears it.
void Job_Quest_for_events(void*)
{
    JobList* const list = GetJobListByIndex(kQuestJobList);
    {
        JobScope scope(list);
        g_storyTeller21a36e8->Function53a340(list);
    }
    list->Submit(nullptr, false);
    list->Finish();
    list->CallClear();
}
