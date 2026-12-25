// Source exposure: mixed (CrashLogger PDB names and layouts; community declarations of the array; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xebb1f0 TryFinishJobList
// 0xebb3d0 FinishAllJobLists
// CI hash: 0xebb1f0 ?TryFinishJobList@@YA_NPEAVJobList@@@Z
// CI hash: 0xebb3d0 ?FinishAllJobLists@@YAXXZ
// Adapted bodies: none; the loop of 0xebb3d0 has the form of the one in reconstruction/skyrim_shared/quest/TESQuest_3d1480.cpp.
#include "FreeFunction_ebb1f0.h"

// Finishes a job list if none of its jobs still has to signal. Returns whether the list is finished.
bool TryFinishJobList(JobList* a_list)
{
    JobListLocal* const list = a_list->jobList;
    if (list) {
        bool finished;
        if (list->jobArray.size != 0 && *list->LastSignalCount() > 0) {
            finished = false;
        } else {
            finished = true;
            Finish_impl(list);
        }
        return finished;
    }
    return true;
}

// Finishes every job list that has started.
void FinishAllJobLists()
{
    if (g_jobLists33018b0.size != 0) {
        JobList** const first = static_cast<JobList**>(g_jobLists33018b0.data);
        JobList** const last = first + g_jobLists33018b0.size;
        for (JobList** it = first; it != last; ++it) {
            JobList*& list = *it;
            if (list->jobList) {
                Finish_impl(list->jobList);
            }
        }
    }
}
