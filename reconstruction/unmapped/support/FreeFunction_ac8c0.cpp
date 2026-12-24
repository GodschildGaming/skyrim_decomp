// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xac8c0 Functionac8c0
// CI hash: 0xac8c0 ?Functionac8c0@@YAHXZ
// Adapted bodies: none.
#include "FreeFunction_ac8c0.h"

// Initialize the shared state if needed, install its table and register cleanup.
int Functionac8c0()
{
    if (!g_initializedac8c0)
    {
        g_stateac8c0.value = nullptr;
        g_initializedac8c0 = true;
    }
    g_stateac8c0.table = g_tableac8c0;
    return registerExitac8c0(cleanupac8c0);
}
