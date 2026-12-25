// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x510860 TerrainShutdown_510860::Shutdown
// CI hash: 0x510860 ?Shutdown@TerrainShutdown_510860@@SAXXZ
// Adapted bodies: none.
#include "TerrainShutdown_510860.h"

// Stops the task manager, destroys it in place and forgets it. The task that is looked up first is not used.
void TerrainShutdown_510860::Shutdown()
{
    Task510860* task;
    FindTaskece880(g_shutdownTaskId510860, &task);

    g_queuedTaskManager31fd0e8->Unk01();
    g_queuedTaskManager31fd0e8->Function513f00(true);
    if (g_queuedTaskManager31fd0e8) {
        // the manager lives in storage of its own, so only its destructor runs
        g_queuedTaskManager31fd0e8->~TerrainTaskManager510860();
        g_queuedTaskManager31fd0e8 = nullptr;
    }
}
