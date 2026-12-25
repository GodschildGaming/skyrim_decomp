// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names; the public Fallout 3 sibling decompilation and the public New Vegas sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140790000_1_f4.cpp:150
// NiRefObject, NiPointer: declared in gamebryo/nimain/NiPointer.h
// BSTSmartPointer, BSIntrusiveRefCounted: declared in bscore/BSTSmartPointer.h
// PathingCoverLocation: CRASHLOGGER_PDB(59818@2026.10.24)
// PathingCoverLocation::CheckDynamicCoverValid, PathingCoverLocation::Read, BSPathingLocation, GetNavMesh, sTriangle, BSNavmeshObstacleData, BSPathingStreamRead: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSNavmesh::GetObstacleForTriangle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSNavmesh4f4bf0, NavMeshPointer4f4bf0, lastMovedTime, unk00, unk10, unk2A: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTSmartPointer.h"
#include "../../gamebryo/nimain/NiPointer.h"

class BSPathingStreamRead;

// What the pathfinder knows about a movable object that lies on the navigation mesh.
class BSNavmeshObstacleData : public NiRefObject
{
public:
    std::uint8_t  unk10[0x84];    // 10
    std::uint32_t lastMovedTime;  // 94
};
static_assert(offsetof(BSNavmeshObstacleData, lastMovedTime) == 0x94, "lastMovedTime offset");

// A navigation mesh, shared by reference count.
class BSNavmesh4f4bf0 : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh4f4bf0();

    // Fetches the obstacle that covers a triangle; false when there is none.
    bool GetObstacleForTriangle(
        std::uint16_t a_triangle, NiPointer<BSNavmeshObstacleData>& a_obstacle) const;  // callee at 0x11e6810
};

using NavMeshPointer4f4bf0 = BSTSmartPointer<BSNavmesh4f4bf0>;

// A place on the navigation mesh.
class BSPathingLocation
{
public:
    // Fetches the mesh of this place; false when it is not loaded.
    bool GetNavMesh(NavMeshPointer4f4bf0& a_navMesh) const;  // callee at 0x11b6e50

    std::uint8_t  unk00[0x28];  // 00
    std::uint16_t sTriangle;    // 28
    std::uint8_t  unk2A[6];     // 2A
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// A place that gives cover; the location follows the virtual table.
class PathingCoverLocation : public BSPathingLocation
{
public:
    virtual void Read(BSPathingStreamRead& a_stream);

    // Says whether the movable obstacle behind this cover is still where it was at the given time.
    bool CheckDynamicCoverValid(std::uint32_t a_lastMovedTime);
};
static_assert(sizeof(PathingCoverLocation) == 0x38, "PathingCoverLocation size");
