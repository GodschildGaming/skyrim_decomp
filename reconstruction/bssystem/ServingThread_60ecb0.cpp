// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names; community headers through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cb0000_d_f4.cpp:6
// 0x60ecb0 JobListManager::ServingThread::RunJobLists
// CI hash: 0x60ecb0 ?RunJobLists@ServingThread@JobListManager@@QEAAXXZ
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ServingThread_60ecb0.h"

// Runs the registered lists one after another, waiting for each and calling its callback, then resets
// the submitted ones for the next round.
void JobListManager::ServingThread::RunJobLists()
{
    constexpr unsigned long kInfinite = 0xFFFFFFFF;

    bProcessing = true;
    for (BSJobs::JobList* jobList : g_jobLists3220a78) {
        jobList->Submit(nullptr, false);
        WaitForSingleObjectEx(jobList->hDoneEvent, kInfinite, 0);
        if (jobList->pCallback) {
            jobList->pCallback->pFunction(nullptr);
        }
    }
    bProcessing = false;

    for (BSJobs::JobList* jobList : g_jobLists3220a78) {
        if (jobList->IsSubmitted()) {
            jobList->Reset();
        }
    }
}
