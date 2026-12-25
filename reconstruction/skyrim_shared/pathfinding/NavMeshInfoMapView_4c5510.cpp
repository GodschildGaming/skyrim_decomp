// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; CommonLibSSE-NG declarations, also through bscore/BSReadWriteLock.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4c5510 NavMeshInfoMapView::ForEach
// CI hash: 0x4c5510 ?ForEach@NavMeshInfoMapView@@UEAAXPEAVNavMeshInfoVisitor@@@Z
// Adapted bodies: the table and its iterator, after the merged reconstruction/skyrim/ai/combat/CombatBehaviorTreeManager_8748a0.h.
#include "NavMeshInfoMapView_4c5510.h"

// Hands every info of the map to the visitor, under the read lock, until the visitor asks to stop.
void NavMeshInfoMapView::ForEach(NavMeshInfoVisitor* a_visitor)
{
    BSReadLockGuard guard(mapLock);
    std::int32_t result = NavMeshInfoVisitor::kContinue;
    for (auto it = infoMap.begin(); it != infoMap.end() && result == NavMeshInfoVisitor::kContinue; ++it) {
        result = a_visitor->Visit(it.GetValue());
    }
}
