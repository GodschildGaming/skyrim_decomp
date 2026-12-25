// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Job_Animated_cell_object_update: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// TES: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the member functions these callbacks call are declared
// TES::Function1a18a0: GUESS(low); as in the merged unit bsmain/TES_1a18a0.h
// TES::Function1a1500: GUESS(low)
// g_tes32303b8: GUESS(low); the global TES pointer, as named in the merged unit bsmain/TES_1a2520.h
// FlushPendingNiObjectUpdates: GUESS(low); as in the merged unit unmapped/support/FreeFunction_66c250.h
// Function66c370, g_flag20b64b0, kAnimatedObjectJobList, a_delta, a_list, list, scope: GUESS(low)
// JobList, JobScope, GetJobListByIndex: from FreeFunction_6e6250.h, labelled there
#pragma once

#include <cstdint>

#include "FreeFunction_6e6250.h"

class TES
{
public:
    void Function1a1500(float a_delta);  // 0x1a1500
    void Function1a18a0();               // 0x1a18a0
};

extern TES* g_tes32303b8;
extern bool g_flag20b64b0;

void FlushPendingNiObjectUpdates();    // 0x66c250
void Function66c370(JobList* a_list);  // 0x66c370

constexpr std::int32_t kAnimatedObjectJobList = 0x6;

void Job_Animated_cell_object_update(void*);  // compared: 0x6e6310
