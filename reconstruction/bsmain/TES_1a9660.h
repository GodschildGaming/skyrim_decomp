// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names; an FO4 PDB name via the shared AutoMemContext header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none; the shared AutoMemContext header carries its own sibling credit.
// TES, JobList: CRASHLOGGER_PDB(59818@2026.10.24)
// JobList::~JobList: GUESS(low); declared as the destructor for the callee at 0xebae20
// DestroyJobList: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger RVA-to-name map's name for the callee at 0xebae20, cited in this comment only
// TES::Function1a9660, g_jobList219e7d8, g_jobList219e7e0, ShutdownTarget21a05f0, g_shutdownTarget21a05f0, ShutdownTarget21a05f0::Function3b8400, Function3ce9c0, Function50aa60, Function504cc0, Function510860, Function423cc0, Function435be0, Function438db0, Function25bf30, Function105e2c0, Function3ff440, Function24c510, Function2b7960, kShutdownMemoryContext, unk00: GUESS(low)
// AutoMemContext: SYMBOLS(fo4-pdb); declared in the shared header bscore/AutoMemContext.h, which carries its own labels
#pragma once

#include <cstdint>
#include <memory>

#include "../bscore/AutoMemContext.h"

class JobList
{
public:
    // callee at 0xebae20, not compared here
    ~JobList();

    void* unk00;
};
static_assert(0x8 == sizeof(JobList), "a job list here holds a single pointer");

class ShutdownTarget21a05f0
{
public:
    // callee at 0x3b8400, not compared here
    void Function3b8400();
};

// Two job lists that this function releases; JobList_173e980.cpp defines them.
extern std::unique_ptr<JobList> g_jobList219e7d8;
extern std::unique_ptr<JobList> g_jobList219e7e0;
extern ShutdownTarget21a05f0* g_shutdownTarget21a05f0;

// callees not compared here, named after their addresses
void Function3ce9c0();
void Function50aa60();
void Function504cc0();
void Function510860();
void Function423cc0();
void Function435be0();
void Function438db0();
void Function25bf30();
void Function105e2c0();
void Function3ff440();
void Function24c510();
void Function2b7960(bool flag);

class TES
{
public:
    // memory context the teardown below runs under
    static constexpr std::uint32_t kShutdownMemoryContext = 0x59;

    // Tears down a group of game systems in a fixed order.
    static void Function1a9660();  // compared: 0x1a9660
};
