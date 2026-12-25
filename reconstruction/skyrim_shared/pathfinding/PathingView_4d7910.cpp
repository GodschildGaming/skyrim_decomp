// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4d7910 PathingView::FindClosestPointOnNavmesh
// CI hash: 0x4d7910 ?FindClosestPointOnNavmesh@PathingView@@QEAA_NAEBV?$BSTSmartPointer@VBSPathingCell@@@@AEBVNiPoint3@@AEAV3@@Z
// Adapted bodies: the compared body, from its twin 0x4d79f0 (reconstruction/skyrim_shared/pathfinding/Pathing_4d79f0.cpp)
#include "PathingView_4d7910.h"

// Resolves the location to its closest navmesh triangle under the singleton's own filter and, when a navmesh
// and triangle are found, reports the resolved point.
bool PathingView::FindClosestPointOnNavmesh(const BSTSmartPointer<BSPathingCell>& a_cell, const NiPoint3& a_location,
    NiPoint3& a_pointOut)
{
    PathingFilterOwner4d7910* owner = g_pathingFilterOwner_31ec8d8;
    bool found = false;
    BSPathingLocation location(a_location, a_cell);
    if (location.ResolveToClosestNavmeshAndTriangle(owner->filter)) {
        BSTSmartPointer<BSNavmesh> navMesh;
        std::uint16_t triangle;
        if (location.GetNavMeshAndTriangle(navMesh, triangle)) {
            a_pointOut = location.location;
            found = true;
        }
    }
    return found;
}
