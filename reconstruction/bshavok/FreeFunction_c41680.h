// Source exposure: mixed (permitted sibling game code; CrashLogger PDB names; community declarations through the included hkpWorld_b5a190.h; the pinned image listing).
// Code origin: written from the pinned image listing; the timed call followed by the hand-over follows the merged 0x1125670 (unmapped/support/Owner1125670_1125670)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functionc41680, Function110b450, Function110b740, Function110b9d0, Functionc41730, Functionc16d70, Functionc263a0, JobQueuec41680::Functionbf9980, BeginTimer, EndTimer: GUESS(low); placeholder names, and helper names that say what the helper does
// Jobc41680, JobQueuec41680, Thread110b450, Job110b450, Job110b740, Solver110b740, Job110b9d0, JobOwner110b9d0, StepWorld110b450: STANDIN GUESS(low); partial views, only what the code reads is declared
// hkpSolverInfo: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only its size is declared
// solverInfo: CRASHLOGGER_PDB(59818@2026.10.24); the PDB layout of hkpWorld places it at 0x2C0, inside dynamicsStepInfo
// hkpWorld, hkTimerBeginList, hkTimerSplitList, hkTimerEndList: from hkpWorld_b5a190.h, labelled there
// D942F0Island: GUESS(low); the merged stand-in of Globals_110b970.h
// ClearFlagsAndMarkDirty: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); the merged declaration of 0x110b970 in Globals_110b970.cpp, repeated here
// world, unk00, unk0D8, unk10, unk18, unk20, unk30, unk38, unk88: GUESS(low); unknown members are named by offset
// a_name, a_done, a_next, a_mode, a_solverInfo, a_arg1, a_arg2, a_arg3, a_thread, a_queue, a_job, a_island, a_context, solver, result: GUESS(low)
// g_timerEnd19c09c0, g_timerList19f5970, g_timerName1a127c8, g_timerName1a980f8, g_timerName1a98108, g_timerName1a98140: GUESS(low); strings in the image, named by address
#pragma once

#include <cstddef>
#include <cstdint>

#include "Globals_110b970.h"
#include "hkpWorld_b5a190.h"

extern const char g_timerEnd19c09c0[];
extern const char g_timerList19f5970[];
extern const char g_timerName1a127c8[];
extern const char g_timerName1a980f8[];
extern const char g_timerName1a98108[];
extern const char g_timerName1a98140[];

// Starts a timer that stands alone. It writes the same kind of command as the next timer of a list, so it reuses that helper.
inline void BeginTimer(const char* a_name)
{
    hkTimerSplitList(a_name);
}

// Ends the timer BeginTimer started; its end mark is a different string from the one that closes a list.
inline void EndTimer()
{
    hkTimerSplitList(g_timerEnd19c09c0);
}

// What every job has in common; nothing of it is read here.
struct Jobc41680
{
};

// A guess: the queue the worker threads take their jobs from.
class JobQueuec41680
{
public:
    // callee at 0xbf9980; a guess: marks a_done as finished and writes the next job to a_next
    std::int32_t Functionbf9980(const Jobc41680* a_done, Jobc41680* a_next, std::uint32_t a_mode);
};

struct hkpSolverInfo
{
    std::uint8_t unk00[0x130];  // 000
};
static_assert(sizeof(hkpSolverInfo) == 0x130, "hkpSolverInfo size");

// hkpWorld up to the solver settings of the current step.
class StepWorld110b450 : public hkpWorld
{
public:
    std::uint8_t  unk0D8[0x1E8];  // 0D8
    hkpSolverInfo solverInfo;     // 2C0
};
static_assert(offsetof(StepWorld110b450, solverInfo) == 0x2C0, "solverInfo offset");

// What a worker thread knows: here only the world it steps.
struct Thread110b450
{
    StepWorld110b450* world;  // 00
};

struct Job110b450 : public Jobc41680
{
    std::uint8_t unk00[0x30];  // 00
    void*        unk30;        // 30
    void*        unk38;        // 38
};
static_assert(offsetof(Job110b450, unk30) == 0x30, "unk30 offset");

struct Solver110b740
{
    std::uint8_t unk00[0x10];  // 00
    void*        unk10;        // 10
    void*        unk18;        // 18
    void*        unk20;        // 20
};
static_assert(offsetof(Solver110b740, unk20) == 0x20, "unk20 offset");

struct Job110b740 : public Jobc41680
{
    std::uint8_t   unk00[0x30];  // 00
    Solver110b740* unk30;        // 30
};
static_assert(offsetof(Job110b740, unk30) == 0x30, "unk30 offset");

struct JobOwner110b9d0
{
    std::uint8_t unk00[0x88];  // 00
    void*        unk88;        // 88
};
static_assert(offsetof(JobOwner110b9d0, unk88) == 0x88, "unk88 offset");

struct Job110b9d0 : public Jobc41680
{
    std::uint8_t     unk00[0x18];  // 00
    D942F0Island*    unk18;        // 18
    JobOwner110b9d0* unk20;        // 20
};
static_assert(offsetof(Job110b9d0, unk20) == 0x20, "unk20 offset");

void Functionc41730(JobQueuec41680* a_queue, Jobc41680* a_job);  // callee at 0xc41730; a guess: does the work of the job
void Functionc16d70(hkpSolverInfo* a_solverInfo, void* a_arg1, void* a_arg2);  // callee at 0xc16d70
// callee at 0xc263a0; its merged unit LeafForwardc263a0 only forwards its arguments and does not declare them
void Functionc263a0(hkpSolverInfo* a_solverInfo, void* a_arg1, void* a_arg2, void* a_arg3);
void ClearFlagsAndMarkDirty(D942F0Island* a_island, void* a_context);  // callee at 0x110b970

std::int32_t Functionc41680(JobQueuec41680* a_queue, Jobc41680* a_job);
std::int32_t Function110b450(Thread110b450* a_thread, JobQueuec41680* a_queue, Job110b450* a_job);
std::int32_t Function110b740(Thread110b450* a_thread, JobQueuec41680* a_queue, Job110b740* a_job);
std::int32_t Function110b9d0(Thread110b450*, JobQueuec41680* a_queue, Job110b9d0* a_job);
