// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7edef0 Hazard::Function7edef0
// Adapted bodies: none
#include "Hazard_7edef0.h"

// Does nothing when the queued flag is already set. Otherwise sets it and either hands the hazard to the task queue
// (when the argument-free callee returns true) or calls the hazard callee at 0x7eec00.
void Hazard::Function7edef0()
{
    if (!TestBit(flags, kQueuedBit)) {
        flags |= kQueuedFlag;
        if (Function6e49e0()) {
            g_taskQueue3242650->Function669150(this);
        } else {
            Function7eec00();
        }
    }
}
