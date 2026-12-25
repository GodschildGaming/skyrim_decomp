// Source exposure: mixed (CrashLogger PDB names and layouts; community declarations of the array; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xebb1b0 JobList::Submit
// CI hash: 0xebb1b0 ?Submit@JobList@@QEAAXPEAV1@_N@Z
// Adapted bodies: none.
#include "JobList_ebb1b0.h"

// Starts the jobs of the list, after those of another list when one is given.
void JobList::Submit(JobList* a_waitFor, bool a_flag)
{
    Begin_impl(jobList, a_waitFor ? a_waitFor->jobList : nullptr, a_flag);
}
