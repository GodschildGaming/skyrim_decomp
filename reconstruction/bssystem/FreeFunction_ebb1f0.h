// Source exposure: mixed (CrashLogger PDB names and layouts; community declarations of the array; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TryFinishJobList, FinishAllJobLists: CRASHLOGGER_PDB(59818@2026.10.24)
// g_jobLists33018b0, a_list: GUESS(low)
#pragma once

#include "JobList_ebb1b0.h"

extern BSTArray<JobList*> g_jobLists33018b0;

// Finishes a job list if none of its jobs still has to signal. Returns whether the list is finished.
bool TryFinishJobList(JobList* a_list);  // compared: 0xebb1f0

// Finishes every job list that has started.
void FinishAllJobLists();  // compared: 0xebb3d0
