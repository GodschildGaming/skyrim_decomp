// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xecf6d0 Functionecf6d0
// Adapted bodies: none.
#include "FreeFunction_ecf6d0.h"

// Destroy the registered items and release the backing storage.
void Functionecf6d0()
{
    for (unsigned i = 0; i < g_listecf6d0.count; ++i) {
        delete g_listecf6d0.items[i];
        g_listecf6d0.items[i] = nullptr;
    }
    if (g_listecf6d0.items) {
        releaseecf6d0(&g_listecf6d0);
        g_listecf6d0.count = 0;
    }
}
