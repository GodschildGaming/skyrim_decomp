// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Job_Quest_for_events: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// BGSStoryTeller: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only the member function this callback calls is declared
// BGSStoryTeller::Function53a340: GUESS(low); the merged unit skyrim/magic/Owner53a340.h declares 0x53a340 under a placeholder owner, here it is called on the story teller with the job list
// g_storyTeller21a36e8: GUESS(low); the story teller pointer, as named in the merged unit bsscript/GameFunctions_364360.h
// kQuestJobList, a_list, list, scope: GUESS(low)
// JobList, JobScope, GetJobListByIndex: from FreeFunction_6e4f20.h, labelled there
#pragma once

#include <cstdint>

#include "FreeFunction_6e4f20.h"

class BGSStoryTeller
{
public:
    void Function53a340(JobList* a_list);  // 0x53a340
};

extern BGSStoryTeller* g_storyTeller21a36e8;

constexpr std::int32_t kQuestJobList = 0x0;

void Job_Quest_for_events(void*);  // compared: 0x6e5320
