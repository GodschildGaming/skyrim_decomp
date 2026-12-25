// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1309f30 SharedMutex_1309f30::Create
// CI hash: 0x1309f30 ?Create@SharedMutex_1309f30@@SAPEAV1@XZ
// Adapted bodies: none.
#include "SharedMutex_1309f30.h"

// Makes a lock in memory from the program's global hook.
SharedMutex_1309f30* SharedMutex_1309f30::Create()
{
    return new (gGlobalAllocFn(sizeof(SharedMutex_1309f30))) SharedMutex_1309f30;
}
