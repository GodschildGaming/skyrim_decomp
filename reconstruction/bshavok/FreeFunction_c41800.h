// Source exposure: mixed (CrashLogger PDB names; community declarations, also through the included hkpWorld_b5a190.h; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the job functions and the stand-ins for the queue, the job, the thread and the world follow reconstruction/bshavok/FreeFunction_c41680.h in open pull request 4096 (contrib/batch-54, commit 7d97c9fb04, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functionc41800, Function110b650, Functionc1a790, JobQueuec41680::Functionbf9980: GUESS(low); placeholder names
// Jobc41680, JobQueuec41680, Thread110b450, StepWorld110b450, Jobc41800, Job110b650: STANDIN GUESS(low); partial views, only what the code reads is declared
// hkpSolverInfo: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only its size is declared
// solverInfo: CRASHLOGGER_PDB(59818@2026.10.24); the PDB layout of hkpWorld places it at 0x2C0, inside dynamicsStepInfo
// hkbWorld: EXE_RTTI STANDIN; only the function called here is declared
// hkbWorld::updateCharacter: CRASHLOGGER_PDB(59818@2026.10.24); static here because no caller passes a this pointer
// hkpWorld, hkTimerBeginList, hkTimerSplitList, hkTimerEndList: from hkpWorld_b5a190.h, labelled there; hkbCharacter from hkbCharacter_b17330.h, labelled there
// Thread110b450::world, unk00, unk0D8, unk20, unk28, unk30, unk38, unk40, unk44: GUESS(low); unknown members are named by offset
// a_done, a_next, a_mode, a_solverInfo, a_step, a_arg1, a_arg2, a_result, a_deltaTime, a_character, a_world, a_thread, a_queue, a_job, result, flag: GUESS(low)
// g_timerList19f5970, g_timerList1a128c0, g_timerName1a128e0, g_timerName1a128f8, g_timerName1a98118: GUESS(low); strings in the image, named by address
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbCharacter_b17330.h"
#include "hkpWorld_b5a190.h"

extern const char g_timerList19f5970[];
extern const char g_timerList1a128c0[];
extern const char g_timerName1a128e0[];
extern const char g_timerName1a128f8[];
extern const char g_timerName1a98118[];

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

class hkbWorld
{
public:
    // callee at 0xadae70; presumably advances one character by the time step
    static void updateCharacter(float a_deltaTime, void* a_arg1, hkbCharacter* a_character, hkbWorld* a_world);
};

struct Jobc41800 : public Jobc41680
{
    std::uint8_t  unk00[0x20];  // 00
    hkbCharacter* unk20;        // 20
    void*         unk28;        // 28
    float         unk30;        // 30
};
static_assert(offsetof(Jobc41800, unk20) == 0x20, "Jobc41800::unk20 offset");
static_assert(offsetof(Jobc41800, unk28) == 0x28, "Jobc41800::unk28 offset");
static_assert(offsetof(Jobc41800, unk30) == 0x30, "Jobc41800::unk30 offset");

struct Job110b650 : public Jobc41680
{
    std::uint8_t unk00[0x30];  // 00
    void*        unk30;        // 30
    void*        unk38;        // 38
    std::int32_t unk40;        // 40
    bool         unk44;        // 44
};
static_assert(offsetof(Job110b650, unk30) == 0x30, "Job110b650::unk30 offset");
static_assert(offsetof(Job110b650, unk38) == 0x38, "Job110b650::unk38 offset");
static_assert(offsetof(Job110b650, unk40) == 0x40, "Job110b650::unk40 offset");
static_assert(offsetof(Job110b650, unk44) == 0x44, "Job110b650::unk44 offset");

// callee at 0xc1a790; a guess: integrates velocities and writes to a_result whether a_step is the last step
void Functionc1a790(hkpSolverInfo* a_solverInfo, std::int32_t a_step, void* a_arg1, void* a_arg2, bool* a_result);

std::int32_t Functionc41800(JobQueuec41680* a_queue, Jobc41800* a_job);
std::int32_t Function110b650(Thread110b450* a_thread, JobQueuec41680* a_queue, Job110b650* a_job);
