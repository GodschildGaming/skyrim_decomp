// Source exposure: mixed (community headers; the image's run-time type information; sibling-build symbol names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NavMeshSearchFlee: EXE_RTTI STANDIN; partial view holding the two members used here
// NavMeshSearchFlee::Function4ed3f0, NavMeshSearchFlee::unk00, NavMeshSearchFlee::unk188, NavMeshSearchFlee::unk194, FleeNode4ed3f0, unk00, unk04, unk12, mesh, triangle, centre, a_node, a_mesh, a_triangle, kThird, vertices, corners, v0, v1, v2, x, y, z, dx, dy, dz, value: GUESS(low)
#pragma once

#include "BSNavmesh_11df2c0.h"

#include <cstddef>
#include <cstdint>

// The part of a search node that this function fills in.
struct FleeNode4ed3f0
{
    std::uint8_t unk00[0x04];  // 00
    float unk04;               // 04
    BSNavmesh* mesh;           // 08
    std::uint16_t triangle;    // 10
    std::uint8_t unk12[0x06];  // 12
    NiPoint3 centre;           // 18
};
static_assert(offsetof(FleeNode4ed3f0, centre) == 0x18, "centre offset");

// Partial view. The class of reconstruction/skyrim_shared/pathfinding/NavMeshSearchFlee_4eddb0.h cannot be included here:
// that header and the navmesh header above each define BSTSmartPointer.
class NavMeshSearchFlee
{
public:
    void Function4ed3f0(FleeNode4ed3f0* a_node, BSNavmesh* a_mesh, std::uint16_t a_triangle);  // compared: 0x4ed3f0

    std::uint8_t unk00[0x188];  // 000
    NiPoint3 unk188;            // 188
    float unk194;               // 194
};
static_assert(offsetof(NavMeshSearchFlee, unk194) == 0x194, "unk194 offset");

constexpr float kThird = 0.333333f;
