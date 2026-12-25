// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; names from bshavok/hkbAnimationBindingWithTriggers_af9940.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkpSimulation_b6e8a0: GUESS(low) EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; view of hkpSimulation (bshavok/hkbAnimationBindingWithTriggers_af9940.h), which lacks this function; CrashLogger lists the address under hkpContinuousSimulation, a class derived from it
// Functionb6e8a0, kTimeNotSet: GUESS(low)
// hkpSimulation, currentPsiTime, simulateUntilTime, frameMarkerPsiSnap: from bshavok/hkbAnimationBindingWithTriggers_af9940.h, labelled there
#pragma once

#include "bshavok/hkbAnimationBindingWithTriggers_af9940.h"

// guess: what simulateUntilTime holds while no such time is set.
constexpr float kTimeNotSet = -1.0f;

class hkpSimulation_b6e8a0 : public hkpSimulation
{
public:
    // When simulateUntilTime is set and closer to currentPsiTime than frameMarkerPsiSnap, makes it currentPsiTime. Returns the
    // smaller of the two times, or currentPsiTime when simulateUntilTime is not set.
    float Functionb6e8a0();  // compared: 0xb6e8a0
};
