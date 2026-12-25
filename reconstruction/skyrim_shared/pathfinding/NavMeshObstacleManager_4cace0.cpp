// Source exposure: mixed (CrashLogger PDB names; community headers through bscore/BSReadWriteLock.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4cace0 NavMeshObstacleManager_4cace0::Function4cace0
// CI hash: 0x4cace0 ?Function4cace0@NavMeshObstacleManager_4cace0@@QEAA_NPEAVReference4cace0@@PEAX@Z
// Adapted bodies: none
#include "NavMeshObstacleManager_4cace0.h"

// Asks about the object of a reference while the obstacles are locked for reading.
bool NavMeshObstacleManager_4cace0::Function4cace0(Reference4cace0* a_reference, void* a_arg2)
{
    BSReadLockGuard guard(g_obstacleLock31ecc80);
    return Function4d08b0(a_reference->GetObject_70(), a_arg2);
}
