// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6e5d40 Job_Particles
// Adapted bodies: none
#include "FreeFunction_6e5d40.h"

// Queues the particle jobs on their job list, then submits the list, finishes it and clears it. The calls at 0xfefbc0
// and 0xfefbe0 around this work presumably take and release the lock of the particle systems.
void Job_Particles(void*)
{
    JobList* const list = GetJobListByIndex(kParticleJobList);
    {
        JobScope scope(list);
        Functionfefbc0();
        Main::Function65b340(list);
    }
    list->Submit(nullptr, false);
    list->Finish();
    list->CallClear();
    Functionfefbe0();
}
