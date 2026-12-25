// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6e49e0 IsTaskPoolRequired
// CI hash: 0x6e49e0 ?IsTaskPoolRequired@@YA_NXZ
// Adapted bodies: none
#include "FreeFunction_6e49e0.h"

// While the thread lock is held, true when a thread other than this one has its bit set.
bool IsTaskPoolRequired()
{
    if (BSIsThreadLockOwner(1) && (g_threadMasks3244170 & ~GetThreadMask6e49e0()) != 0) {
        return true;
    }
    return false;
}
