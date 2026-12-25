// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers; 2013 linker map names through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_c_f4.cpp:474
// 0x1201e10 BSPathingLOSGridCell::SetSeenTrianglesFromLOSMap
// CI hash: 0x1201e10 ?SetSeenTrianglesFromLOSMap@BSPathingLOSGridCell@@QEAA_NAEAV?$BSTSmartPointer@VBSPathingLOSMap@@@@@Z
// Adapted bodies: BSPathingLOSGridCell::SetSeenTrianglesFromLOSMap follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSPathingLOSGridCell_1201e10.h"

// Copies the line-of-sight values of this cell's triangles from a map of whole meshes.
// The copy is thrown away again when every triangle is seen. Fails when the map has no values for the mesh
// or the mesh is not loaded.
bool BSPathingLOSGridCell::SetSeenTrianglesFromLOSMap(BSTSmartPointer<BSPathingLOSMap>& a_losMap)
{
    const std::uint8_t* values = a_losMap.ptr->GetArrayForNavMesh(navmeshInfo->navmeshID);
    if (!values) {
        return false;
    }

    bool result;
    BSTSmartPointer<BSNavmesh1201e10> navmesh{ nullptr };
    const TriangleList1201e10* triangles;
    if (navmeshInfo->GetNavMesh(navmesh) &&
        (triangles = navmesh.ptr->GetTrianglesForGridCell(gridCell)) != nullptr) {
        seenTriangles.Empty();
        seenTriangles.SetSize(triangles->size);
        allSeen = true;
        for (std::uint32_t i = 0; i < triangles->size; ++i) {
            seenTriangles.Items()[i] = values[triangles->Items()[i]];
            // Zero wraps around and counts as not seen as well.
            if (static_cast<std::uint8_t>(seenTriangles.Items()[i] - 1) > kLastSeenValue - 1) {
                allSeen = false;
            }
        }
        if (allSeen) {
            seenTriangles.Clear();
        }
        result = true;
    } else {
        result = false;
    }
    return result;
}
