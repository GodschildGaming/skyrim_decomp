// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; names from bshavok/hkbAnimationBindingWithTriggers_af9940.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-reconstruction.json
// 0xb6e8a0 hkpSimulation_b6e8a0::Functionb6e8a0
// Adapted bodies: none.
// CI hash: 0xb6e8a0 ?Functionb6e8a0@hkpSimulation_b6e8a0@@QEAAMXZ
#include "hkpSimulation_b6e8a0.h"

#include <math.h>

// When simulateUntilTime is set and closer to currentPsiTime than frameMarkerPsiSnap, makes it currentPsiTime. Returns the
// smaller of the two times, or currentPsiTime when simulateUntilTime is not set.
float hkpSimulation_b6e8a0::Functionb6e8a0()
{
    if (simulateUntilTime != kTimeNotSet && fabsf(simulateUntilTime - currentPsiTime) < frameMarkerPsiSnap) {
        simulateUntilTime = currentPsiTime;
    }
    if (simulateUntilTime != kTimeNotSet) {
        return currentPsiTime < simulateUntilTime ? currentPsiTime : simulateUntilTime;
    }
    return currentPsiTime;
}
