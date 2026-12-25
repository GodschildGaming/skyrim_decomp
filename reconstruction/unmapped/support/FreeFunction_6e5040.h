// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Job_Actor_update: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// ProcessLists: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the member functions these callbacks call are declared
// ProcessLists::UpdateHighActors: CRASHLOGGER_PDB(59818@2026.10.24); its last parameter is typed here as the job list the caller passes
// ProcessLists::Function77c950, ProcessLists::Function7836e0: GUESS(low)
// ProcessLists::Function783a30: GUESS(low); as in the merged unit skyrim/ai/ProcessLists_783a30.h
// g_processLists219e570: GUESS(low); the process lists pointer, as named in other merged units
// kActorUpdateJobList, kActorUpdateDoneEvent, a_delta, a_flag, a_list, list, scope: GUESS(low)
// JobList, JobScope, GetJobListByIndex: from FreeFunction_6e6250.h, labelled there
// Functionec1d30: from the merged FreeFunction_ec1d30.h, labelled there
#pragma once

#include <cstdint>

#include "FreeFunction_6e6250.h"
#include "FreeFunction_ec1d30.h"

class ProcessLists
{
public:
    void Function77c950(float a_delta, JobList* a_list);                 // 0x77c950
    void UpdateHighActors(float a_delta, bool a_flag, JobList* a_list);  // 0x783130
    void Function7836e0(JobList* a_list);                                // 0x7836e0
    void Function783a30();                                               // 0x783a30
};

extern ProcessLists* g_processLists219e570;

constexpr std::int32_t  kActorUpdateJobList = 0x3;
constexpr std::uint32_t kActorUpdateDoneEvent = 0x4;

void Job_Actor_update(void*);  // compared: 0x6e5040
