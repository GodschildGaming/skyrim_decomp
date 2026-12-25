// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the executable's run-time type information; sibling body; community declarations through the included headers).
// Code origin: adapted from the sibling decompilation's body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// stepDeltaTime, hkpWorld_getMemoryWatchDog: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// hkpWorld: EXE_RTTI
// hkpSimulation_b6cd40, StepResult and its enumerators, Unk_01, Unk_02, Integrate, Collide, AdvanceTime, ReportMemoryFailure, a_deltaTime, a_world: GUESS(low)
// Adapted bodies: hkpSimulation_b6cd40::stepDeltaTime, from the sibling body cited below (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/world/simulation/hkpsimulation.cpp:67 (hkpSimulation_stepDeltaTime)
#pragma once

#include <cstdint>

#include "bshavok/hkbAnimationBindingWithTriggers_af9940.h"

// Which part of a step ran out of memory; the next call resumes there.
enum StepResult
{
    kStepDone = 0,
    kStepStoppedInIntegrate = 1,
    kStepStoppedInCollide = 2,
    kStepStoppedInAdvanceTime = 3,
};

class hkpWorld
{
public:
    void* hkpWorld_getMemoryWatchDog();  // callee at 0xb58b00
};

void ReportMemoryFailure(hkpWorld* a_world);  // callee at 0xb7c4a0, guess: lets the watch dog free memory

// The simulation with the step functions the shared header lacks.
class hkpSimulation_b6cd40 : public hkpSimulation
{
public:
    virtual void          Unk_01();                          // 01
    virtual void          Unk_02();                          // 02
    virtual std::uint32_t stepDeltaTime(float a_deltaTime);  // 03
    virtual void          Integrate(float a_deltaTime);      // 04
    virtual void          Collide();                         // 05
    virtual void          AdvanceTime();                     // 06
};
