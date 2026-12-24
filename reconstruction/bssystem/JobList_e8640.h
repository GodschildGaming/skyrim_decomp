// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations and community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// JobList_e8640, unk00, a_name, a_enable, a_requested, a_jobCount, a_extra, a_level, a_unk, a_owner, a_preferWorkers, g_cullJobList332e2e8: GUESS(low); the parameter names follow the merged JobList constructor at 0xebcdc0, to which this one passes them
// DestroyJobList: CRASHLOGGER_PDB(59818@2026.10.24); the name of 0xebae20, cited in a comment only
#pragma once

#include "../bscore/BSFixedString.h"
#include "../gamebryo/nimain/CullJobManager_feeab0.h"
#include "../unmapped/support/Obj17b2520.h"

// A handle that owns one job list. The merged JobList in bsmain/TES_1a9660.h lacks this constructor.
class JobList_e8640
{
public:
    // callee at 0xebac00, not compared here; the merged CullJobManager declares it as Initialize
    JobList_e8640(const BSFixedString& a_name, bool a_enable, unsigned int a_requested, unsigned int a_jobCount,
                  unsigned int a_extra, unsigned int a_level, bool a_unk, void* a_owner, bool a_preferWorkers);
    ~JobList_e8640();  // callee at 0xebae20 (DestroyJobList), not compared here

    void* unk00;  // 00
};
static_assert(sizeof(JobList_e8640) == 0x8, "JobList_e8640 size");

extern JobList_e8640 g_cullJobList332e2e8;
