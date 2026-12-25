// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Job_Particles: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// Main: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the member function this callback calls is declared
// Main::Function65b340: GUESS(low); the merged unit bsmain/Main_656c20.h declares 0x65b340 as a member without parameters, here its first argument is the job list, so it is declared static
// Functionfefbc0, Functionfefbe0: GUESS(low); the merged units skyrim/camera/Ownerfefbc0.h and Ownerfefbe0.h declare them under placeholder owners; presumably they take and release one global lock
// kParticleJobList, a_list, list, scope: GUESS(low)
// JobList, JobScope, GetJobListByIndex: from FreeFunction_6e4f20.h, labelled there
#pragma once

#include <cstdint>

#include "FreeFunction_6e4f20.h"

class Main
{
public:
    static void Function65b340(JobList* a_list);  // 0x65b340
};

void Functionfefbc0();  // 0xfefbc0
void Functionfefbe0();  // 0xfefbe0

constexpr std::int32_t kParticleJobList = 0xA;

void Job_Particles(void*);  // compared: 0x6e5d40
