// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Job_TES_animation: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// GetJobListByIndex: CRASHLOGGER_PDB(59818@2026.10.24); the merged unit unmapped/leaves/Unk60e940_60e940.h declares 0x60e940 under a placeholder owner with an untyped result
// JobList: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only the member functions the job callbacks call are declared
// JobList::Submit, JobList::Finish, JobList::CallClear: CRASHLOGGER_PDB(59818@2026.10.24); the callees at 0xebb1b0, 0xebb1d0 and 0xebb260
// JobScope, JobScope::JobScope, JobScope::~JobScope: STANDIN GUESS(low); a scoped object without members around the queueing, named as in the merged unit bsshader/ShadowSceneNode_E5.h
// g_tes32303b8: GUESS(low); the global TES pointer, as named in the merged unit bsmain/TES_1a2520.h
// kAnimationJobList, kAnimationDoneEvent, a_after, a_flag, a_list, a_index, list, scope: GUESS(low)
// TES, TES::sub_1401552B0: from the merged TES_1a3ea0.h, labelled there
// Obj2b7960, Obj2b7960::Function2b7960: from the merged Obj2b7960.h, labelled there
// Functionec1d30: from the merged FreeFunction_ec1d30.h, labelled there
#pragma once

#include <cstdint>

#include "FreeFunction_ec1d30.h"
#include "Obj2b7960.h"
#include "TES_1a3ea0.h"

class JobList
{
public:
    void Submit(JobList* a_after, bool a_flag);  // 0xebb1b0
    void Finish();                               // 0xebb1d0
    void CallClear();                            // 0xebb260
};

// Brackets the calls that queue jobs on a list.
class JobScope
{
public:
    // Opens the bracket for the list; its body at 0xebb430 is empty.
    explicit JobScope(JobList* a_list);
    // Closes the bracket; its body at 0xebb440 is empty.
    ~JobScope();
};

JobList* GetJobListByIndex(std::int32_t a_index);  // 0x60e940

extern TES* g_tes32303b8;

constexpr std::int32_t  kAnimationJobList = 0x7;
constexpr std::uint32_t kAnimationDoneEvent = 0x18;

void Job_TES_animation(void*);  // compared: 0x6e4f20
