// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; Fallout 4 PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x11e0a80 BSNavmesh_11e0a80::HasPortalTo
// CI hash: 0x11e0a80 ?HasPortalTo@BSNavmesh_11e0a80@@QEBA_NPEBUBSNavmeshInfo_11e0a80@@@Z
// Adapted bodies: none
#include "BSNavmesh_11e0a80.h"

// True when an edge of one of the triangles leads into the given mesh.
bool BSNavmesh_11e0a80::HasPortalTo(const BSNavmeshInfo_11e0a80* a_info) const
{
    const std::uint32_t meshID = a_info->navMeshID;
    const std::uint32_t count = triangles.size;
    bool found = false;
    for (std::uint32_t i = 0; i < count && !found; ++i) {
        // A mesh numbers its triangles with 16 bits.
        const Triangle11e0a80& triangle = triangles[static_cast<std::uint16_t>(i)];
        if (triangle.flags & kEdgeFlags) {
            for (int edge = 0; edge < 3 && !found; ++edge) {
                found = (triangle.flags & (1 << edge)) && edgeInfos[triangle.triangles[edge]].Portal.meshID == meshID;
            }
        }
    }
    return found;
}
