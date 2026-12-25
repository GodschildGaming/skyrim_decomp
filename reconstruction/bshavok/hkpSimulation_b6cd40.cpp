// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the executable's run-time type information; sibling body; community declarations through the included headers).
// Code origin: adapted from the sibling decompilation's body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xb6cd40 hkpSimulation_b6cd40::stepDeltaTime
// CI hash: 0xb6cd40 ?stepDeltaTime@hkpSimulation_b6cd40@@UEAAIM@Z
// Adapted bodies: hkpSimulation_b6cd40::stepDeltaTime, from the sibling body cited below (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/world/simulation/hkpsimulation.cpp:67 (hkpSimulation_stepDeltaTime)
#include "hkpSimulation_b6cd40.h"

// Runs the three parts of a step, starting with the part the last call stopped in, and returns how far it came.
std::uint32_t hkpSimulation_b6cd40::stepDeltaTime(float a_deltaTime)
{
    if (previousStepResult == kStepDone || previousStepResult == kStepStoppedInIntegrate) {
        Integrate(a_deltaTime);
    }
    if (previousStepResult == kStepDone || previousStepResult == kStepStoppedInCollide) {
        Collide();
    }
    if (previousStepResult == kStepDone || previousStepResult == kStepStoppedInAdvanceTime) {
        AdvanceTime();
    }
    if (previousStepResult != kStepDone && world->hkpWorld_getMemoryWatchDog()) {
        ReportMemoryFailure(world);
    }
    return previousStepResult;
}
