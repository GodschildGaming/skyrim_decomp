// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the twin 0xec3b10 (unmapped/support/FreeFunction_ec3b10); list and worker type from the merged bscore/BSTaskletManager_ec3c50.h.
// SPDX-License-Identifier: CC0-1.0
// 0xec3b60 Functionec3b60
// CI hash: 0xec3b60 ?Functionec3b60@@YA_NPEAVTaskletWorker@@@Z
// Adapted bodies: the compared body, from its twin 0xec3b10 (unmapped/support/FreeFunction_ec3b10)
#include "FreeFunction_ec3b60.h"

// Adds a worker to the second wake list while no instance is counted and the list has room; returns whether it was added.
bool Functionec3b60(TaskletWorker* a_worker)
{
    if (BSWin32TaskletManager_ec3b60::GetSingleton()->instanceCount.load(std::memory_order_relaxed) != 0) {
        return false;
    }
    if (g_taskletWorkerCountB < 16) {
        g_taskletWorkersB[g_taskletWorkerCountB++] = a_worker;
        return true;
    }
    return false;
}
