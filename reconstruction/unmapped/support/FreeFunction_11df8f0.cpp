// Source exposure: mixed (the pinned image listing; the sibling body, a symbol name and CommonLibSSE-NG declarations through the twin).
// Code origin: adapted from the merged twin 0x11df890 (skyrim_shared/pathfinding/BSNavmesh_11df890), whose types are used here; the twin adapts the sibling decompilation.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11df8f0 Function11df8f0
// CI hash: 0x11df8f0 ?Function11df8f0@@YAXPEAVBSNavmesh@@GPEAPEAUNiPoint3@@11@Z
// Adapted bodies: the compared body, from its twin 0x11df890 (skyrim_shared/pathfinding/BSNavmesh_11df890.cpp), which follows the sibling body.
// body: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/pathfinding/navmesh.cpp:603
#include "FreeFunction_11df8f0.h"

// Gives the positions of the three corners of one triangle.
void Function11df8f0(BSNavmesh* a_mesh, std::uint16_t a_triangleIndex, NiPoint3** a_first, NiPoint3** a_second, NiPoint3** a_third)
{
    const BSNavmeshTriangle* triangle = &a_mesh->triangles.data[a_triangleIndex];
    *a_first = &a_mesh->vertices.data[triangle->vertices[0]].location;
    *a_second = &a_mesh->vertices.data[triangle->vertices[1]].location;
    *a_third = &a_mesh->vertices.data[triangle->vertices[2]].location;
}
