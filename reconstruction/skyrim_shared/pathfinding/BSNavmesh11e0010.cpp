// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers; 2013 linker map names through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424a0000_f_f4.cpp:6
// 0x11e0010 BSNavmesh11e0010::GetMatchingEdge
// CI hash: 0x11e0010 ?GetMatchingEdge@BSNavmesh11e0010@@SA_NAEBUBSNavmeshEdgeHandle11e0010@@AEAU2@@Z
// Adapted bodies: BSNavmesh11e0010::GetMatchingEdge follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSNavmesh11e0010.h"

// Fails, and leaves the result alone, when the mesh is not loaded or the edge has no other side.
bool BSNavmesh11e0010::GetMatchingEdge(const BSNavmeshEdgeHandle11e0010& a_edge, BSNavmeshEdgeHandle11e0010& a_otherEdge)
{
    bool found = false;
    BSTSmartPointer<BSNavmesh11e0010> navmesh{ nullptr };
    if (a_edge.navmeshInfo->GetNavMesh(navmesh)) {
        BSNavmesh11e0010* otherMesh = nullptr;
        std::uint16_t otherTriangle = kNoTriangle;
        std::int32_t otherEdge = -1;
        if (navmesh.ptr->GetMatchingEdge(a_edge.triangle, a_edge.edgeIndex, otherMesh, otherTriangle, otherEdge)) {
            a_otherEdge.navmeshInfo = otherMesh->navmeshInfo;
            a_otherEdge.triangle = otherTriangle;
            a_otherEdge.edgeIndex = otherEdge;
            found = true;
        }
    }
    return found;
}
