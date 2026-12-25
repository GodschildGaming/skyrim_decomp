// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the job function follows Function110b450 (reconstruction/bshavok/FreeFunction_c41680.cpp) in open pull request 4096 (contrib/batch-54, commit 7d97c9fb04, same contributor, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function110aee0, Functionb85200: GUESS(low); placeholder names
// StepOwner110aee0, Entity110aee0, Accumulator110aee0, Buffer110aee0, Job110aee0: STANDIN GUESS(low); partial views, only what the code reads is declared
// solverInfo: GUESS(low); that the object at 0x110 is the solver settings is a guess from the callee
// unk00, unk20, unk28, unk30, unk38, unk3A, unk40, kMotionOffset110aee0: GUESS(low); unknown members are named by offset
// a_owner, a_queue, a_job, a_solverInfo, a_entities, a_numEntities, a_motionOffset, a_accumulators: GUESS(low)
// g_timerName1a980c0: GUESS(low); a string in the image, named by address
// Jobc41680, JobQueuec41680, Functionbf9980, hkpSolverInfo, g_timerList19f5970, hkTimerBeginList, hkTimerEndList: from FreeFunction_c41800.h and hkpWorld_b5a190.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_c41800.h"

extern const char g_timerName1a980c0[];

// What the first argument points to; only the solver settings are reached.
struct StepOwner110aee0
{
    std::uint8_t  unk00[0x110];  // 000
    hkpSolverInfo solverInfo;    // 110
};
static_assert(offsetof(StepOwner110aee0, solverInfo) == 0x110, "solverInfo offset");

// A body of the step; nothing of it is read here.
class Entity110aee0;

// One entry of the solver's buffer; only its size is known.
struct Accumulator110aee0
{
    std::uint8_t unk00[0x80];  // 00
};
static_assert(sizeof(Accumulator110aee0) == 0x80, "Accumulator110aee0 size");

struct Buffer110aee0
{
    std::uint8_t        unk00[0x40];  // 00
    Accumulator110aee0* unk40;        // 40
};
static_assert(offsetof(Buffer110aee0, unk40) == 0x40, "unk40 offset");

// A job that covers a run of bodies.
struct Job110aee0 : public Jobc41680
{
    std::uint8_t    unk00[0x20];  // 00
    Buffer110aee0*  unk20;        // 20
    std::uint64_t   unk28;        // 28
    Entity110aee0** unk30;        // 30
    std::uint16_t   unk38;        // 38, index of the first body
    std::uint16_t   unk3A;        // 3A, number of bodies
};
static_assert(offsetof(Job110aee0, unk20) == 0x20, "unk20 offset");
static_assert(offsetof(Job110aee0, unk30) == 0x30, "unk30 offset");
static_assert(offsetof(Job110aee0, unk38) == 0x38, "unk38 offset");
static_assert(offsetof(Job110aee0, unk3A) == 0x3A, "unk3A offset");

// A guess: where the motion of a body starts inside the body.
constexpr std::int32_t kMotionOffset110aee0 = 0x150;

// callee at 0xb85200; a guess: fills one buffer entry for each body
void Functionb85200(hkpSolverInfo* a_solverInfo, Entity110aee0** a_entities, std::int32_t a_numEntities, std::int32_t a_motionOffset,
                    Accumulator110aee0* a_accumulators);

std::int32_t Function110aee0(StepOwner110aee0* a_owner, JobQueuec41680* a_queue, Job110aee0* a_job);
