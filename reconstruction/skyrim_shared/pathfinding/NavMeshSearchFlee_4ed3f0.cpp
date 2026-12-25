// Source exposure: mixed (community headers; the image's run-time type information; sibling-build symbol names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the default recipe gives 278 bytes for this float code where the target has 261.
// 0x4ed3f0 NavMeshSearchFlee::Function4ed3f0
// CI hash: 0x4ed3f0 ?Function4ed3f0@NavMeshSearchFlee@@QEAAXPEAUFleeNode4ed3f0@@PEAVBSNavmesh@@G@Z
// Adapted bodies: none
#include "NavMeshSearchFlee_4ed3f0.h"

#include <cmath>

// Records the triangle in the node with its centre, and stores there how far inside the radius
// unk194 around unk188 the centre lies, limited to the range from 0 to that radius.
void NavMeshSearchFlee::Function4ed3f0(FleeNode4ed3f0* a_node, BSNavmesh* a_mesh, std::uint16_t a_triangle)
{
    a_node->mesh = a_mesh;
    a_node->triangle = a_triangle;
    const BSNavmeshTriangle& corners = static_cast<const BSNavmeshTriangle*>(a_mesh->triangles.QBuffer())[a_triangle];
    const BSNavmeshVertex* vertices = static_cast<const BSNavmeshVertex*>(a_mesh->vertices.QBuffer());
    const NiPoint3& v0 = vertices[corners.vertices[0]].location;
    const NiPoint3& v1 = vertices[corners.vertices[1]].location;
    const NiPoint3& v2 = vertices[corners.vertices[2]].location;
    const float x = (v0.x + v1.x + v2.x) * kThird;
    const float y = (v0.y + v1.y + v2.y) * kThird;
    const float z = (v0.z + v1.z + v2.z) * kThird;
    a_node->centre.x = x;
    a_node->centre.y = y;
    a_node->centre.z = z;
    const float dx = x - unk188.x;
    const float dy = y - unk188.y;
    const float dz = z - unk188.z;
    const float value = unk194 - std::sqrt(dx * dx + dy * dy + dz * dz);
    if (value > unk194) {
        a_node->unk04 = unk194;
    } else {
        a_node->unk04 = value > 0.0f ? value : 0.0f;
    }
}
