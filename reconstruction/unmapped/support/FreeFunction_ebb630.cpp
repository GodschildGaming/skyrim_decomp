// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xebb630 Functionebb630
// Adapted bodies: none.

#include "FreeFunction_ebb630.h"

// Signals all worker threads to stop, releases shared semaphores, and joins every worker thread.
void Functionebb630()
{
    for (std::uint32_t i = 0u; i < g_workerCount_ebb630; ++i) {
        if (!g_workers_ebb630[i].stoppingA74) {
            g_workers_ebb630[i].stoppingA74 = true;
            // NOTE: original dereferences semPtrA50 without null check.
            ReleaseSemaphore(*g_workers_ebb630[i].semPtrA50, 1, nullptr);
        }
    }

    ReleaseSemaphore(g_semA_ebb630, 6, nullptr);
    ReleaseSemaphore(g_semB_ebb630, 26, nullptr);

    for (std::uint32_t i = 0u; i < g_workerCount_ebb630; ++i) {
        g_workers_ebb630[i].JoinThread_ebb630();
    }
}
