// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x184d90 ExtraResourcesPreload_184d90::~ExtraResourcesPreload_184d90
// CI hash: 0x184d90 ??1ExtraResourcesPreload_184d90@@UEAA@XZ
// Adapted bodies: the compared body, from its twin 0x18f850 (reconstruction/unmapped/support/ExtraResourcesPreload_18f850.cpp)
#include "ExtraResourcesPreload_184d90.h"

// Cancels a preload that is still pending and lets go of the resource.
ExtraResourcesPreload_184d90::~ExtraResourcesPreload_184d90()
{
    if (preload.ptr) {
        g_resourcePreloadManager->CancelPreload(preload.ptr, false);
        preload.Reset();
    }
}
