// Source exposure: mixed (the pinned image listing; CrashLogger PDB names of the lock functions in the included FreeFunction_12fb5d0.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1306c80 LockedNumber_1306c80::Set
// CI hash: 0x1306c80 ?Set@LockedNumber_1306c80@@QEAAXH@Z
// Adapted bodies: none.
#include "LockedNumber_1306c80.h"

// Changes the number while holding the lock.
void LockedNumber_1306c80::Set(std::int32_t a_number)
{
    LockGuard_12f9b10 guard(&lock);
    number = a_number;
}
