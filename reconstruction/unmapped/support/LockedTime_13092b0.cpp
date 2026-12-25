// Source exposure: mixed (the pinned image listing; CrashLogger PDB names of the lock functions in the included FreeFunction_12fb5d0.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x13092b0 LockedTime_13092b0::Touch
// CI hash: 0x13092b0 ?Touch@LockedTime_13092b0@@QEAAXXZ
// Adapted bodies: none.
#include "LockedTime_13092b0.h"

// Remembers the current time while holding the lock.
void LockedTime_13092b0::Touch()
{
    LockGuard_12f9b10 guard(&lock);
    time = _Xtime_get_ticks();
}
