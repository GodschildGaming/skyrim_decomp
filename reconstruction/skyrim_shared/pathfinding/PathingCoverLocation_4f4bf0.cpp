// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names through the included header; the public Fallout 3 sibling decompilation and the public New Vegas sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140790000_1_f4.cpp:212
// 0x4f4bf0 PathingCoverLocation::CheckDynamicCoverValid
// CI hash: 0x4f4bf0 ?CheckDynamicCoverValid@PathingCoverLocation@@QEAA_NI@Z
// Adapted bodies: the function follows the cited one of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "PathingCoverLocation_4f4bf0.h"

// The cover holds only while the mesh is loaded, an obstacle lies on the triangle and it has not moved since.
bool PathingCoverLocation::CheckDynamicCoverValid(std::uint32_t a_lastMovedTime)
{
    NavMeshPointer4f4bf0 navMesh{ nullptr };
    if (GetNavMesh(navMesh))
    {
        NiPointer<BSNavmeshObstacleData> obstacle;
        if (navMesh.ptr->GetObstacleForTriangle(sTriangle, obstacle) && obstacle->lastMovedTime == a_lastMovedTime)
        {
            return true;
        }
    }
    return false;
}
