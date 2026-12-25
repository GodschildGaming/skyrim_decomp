// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Job_Pathing_and_nav_mesh: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// Main: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what these callbacks use is declared
// Main::singleton: GUESS(low); the global pointer at address 0x3230530, declared as in the merged unit skyrim_shared/forms/TESFile.h
// Main::sub_1405B3B80: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged unit unmapped/support/Main_659a50.h
// Main::Function6594f0: GUESS(low); as in the merged unit bsmain/Main.h
// Main::Function659d00: GUESS(low); the empty function at 0x659d00, which the merged unit unmapped/leaves/Leaf659d00.h declares under a placeholder owner
// kPathingJobList, a_list, list, scope: GUESS(low)
// JobList, JobScope, GetJobListByIndex: from FreeFunction_6e6250.h, labelled there
#pragma once

#include <cstdint>

#include "FreeFunction_6e6250.h"

class Main
{
public:
    void Function6594f0();             // 0x6594f0
    void sub_1405B3B80(void* a_list);  // 0x659a50
    void Function659d00();             // 0x659d00

    static Main* singleton;  // 0x3230530
};

constexpr std::int32_t kPathingJobList = 0xB;

void Job_Pathing_and_nav_mesh(void*);  // compared: 0x6e5fc0
