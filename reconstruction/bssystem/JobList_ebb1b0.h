// Source exposure: mixed (CrashLogger PDB names and layouts; community declarations of the array; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// JobList, JobList::Submit, JobList::jobList, JobListLocal, jobArray, signalJobCountArray: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; bssystem/JobList_ebb070.h has another partial view, without the second array
// Begin_impl, Finish_impl: CRASHLOGGER_PDB(59818@2026.10.24); callees, declared only
// JobInstance: CRASHLOGGER_PDB(59818@2026.10.24); its members are not needed here
// JobListLocal::LastSignalCount, unk30, a_list, a_waitFor, a_flag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

struct JobInstance;

// The private part of a job list.
struct JobListLocal
{
    // Points to the newest count of jobs that still have to signal, or to nothing when no count exists.
    const std::int64_t* LastSignalCount() const
    {
        const std::uint32_t count = signalJobCountArray.size;
        if (count == 0) {
            return nullptr;
        }
        return &static_cast<const std::int64_t*>(signalJobCountArray.data)[count - 1];
    }

    BSTArray<JobInstance> jobArray;              // 00
    BSTArray<std::int64_t> signalJobCountArray;  // 18
    std::uint8_t unk30[0xA8];                    // 30
};
static_assert(offsetof(JobListLocal, signalJobCountArray) == 0x18, "JobListLocal::signalJobCountArray offset");
static_assert(sizeof(JobListLocal) == 0xD8, "JobListLocal size");

void Begin_impl(JobListLocal* a_list, JobListLocal* a_waitFor, bool a_flag);  // callee at 0xebbe30
void Finish_impl(JobListLocal* a_list);                                       // callee at 0xebc070

// A list of jobs that the engine's worker threads run.
class JobList
{
public:
    // Starts the jobs of the list, after those of another list when one is given.
    void Submit(JobList* a_waitFor, bool a_flag);  // compared: 0xebb1b0

    JobListLocal* jobList;  // 00
};
static_assert(sizeof(JobList) == 0x8, "JobList size");
