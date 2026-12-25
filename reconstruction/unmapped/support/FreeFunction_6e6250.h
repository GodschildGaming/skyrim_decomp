// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Job_Face_morphing: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// GetJobListByIndex: CRASHLOGGER_PDB(59818@2026.10.24); the merged unit unmapped/leaves/Unk60e940_60e940.h declares 0x60e940 under a placeholder owner with an untyped result
// impl_Job_Face_morphing: CRASHLOGGER_PDB(59818@2026.10.24)
// JobList: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only the member functions these callbacks call are declared
// JobList::Submit, JobList::Finish, JobList::CallClear: CRASHLOGGER_PDB(59818@2026.10.24); the callees at 0xebb1b0, 0xebb1d0 and 0xebb260; some merged units declare the last two under the placeholder names Unlockebb1d0 and Unlockebb260
// JobScope, JobScope::JobScope, JobScope::~JobScope: STANDIN GUESS(low); a scoped object without members around the queueing, named as in the merged unit bsshader/ShadowSceneNode_E5.h, which guesses eight unknown bytes in it; CrashLogger names the two empty bodies BSJobs::SubmitJobDesc and NOP
// kFaceMorphingJobList, a_after, a_flag, a_list, a_index, list, scope: GUESS(low)
#pragma once

#include <cstdint>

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
void     impl_Job_Face_morphing(JobList* a_list);  // 0x43a3b0

constexpr std::int32_t kFaceMorphingJobList = 0xC;

void Job_Face_morphing(void*);  // compared: 0x6e6250
