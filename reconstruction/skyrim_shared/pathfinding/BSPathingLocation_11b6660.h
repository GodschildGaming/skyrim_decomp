// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from this repository's constructor 0x11b6900 (skyrim_shared/pathfinding/BSPathingLocation_11b6900), whose header it uses
// SPDX-License-Identifier: CC0-1.0
// BSPathingLocation_11b6660: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; BSPathingLocation, under a name of its own because the merged class of 0x11b6900 lacks this constructor
// BSPathingLocation_11b6660::location, BSPathingLocation_11b6660::navMeshInfo, BSPathingLocation_11b6660::navMeshInfoArray, BSPathingLocation_11b6660::pathingCell, BSPathingLocation_11b6660::triangle, BSPathingLocation_11b6660::flags, BSPathingLocation_11b6660::clientData: CRASHLOGGER_PDB(59818@2026.10.24)
// NavmeshInfoPoint11b6660, NavmeshInfoPoint11b6660::navMeshInfo, NavmeshInfoPoint11b6660::triangle, NavmeshInfoPoint11b6660::unk0A, NavmeshInfoPoint11b6660::point, BSPathingLocation_11b6660::unk0C, BSPathingLocation_11b6660::unk2C, a_source: GUESS(low); the offsets, sizes, order and constants are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPathingLocation_11b6900.h"

// A triangle of a navmesh, named by the navmesh's info, and a point on it.
struct NavmeshInfoPoint11b6660
{
    BSNavmeshInfo* navMeshInfo;  // 00
    std::uint16_t  triangle;     // 08
    std::uint16_t  unk0A[3];     // 0A
    NiPoint3       point;        // 10
};
static_assert(offsetof(NavmeshInfoPoint11b6660, point) == 0x10, "point offset");

class BSPathingLocation_11b6660
{
public:
    explicit BSPathingLocation_11b6660(const NavmeshInfoPoint11b6660& a_source);

    NiPoint3                       location;          // 00
    std::uint32_t                  unk0C;             // 0C
    BSNavmeshInfo*                 navMeshInfo;       // 10
    void*                          navMeshInfoArray;  // 18
    BSTSmartPointer<BSPathingCell> pathingCell;       // 20
    std::uint16_t                  triangle;          // 28
    std::uint8_t                   flags;             // 2A
    std::uint8_t                   clientData;        // 2B
    std::uint32_t                  unk2C;             // 2C
};
static_assert(offsetof(BSPathingLocation_11b6660, pathingCell) == 0x20, "pathingCell offset");
static_assert(offsetof(BSPathingLocation_11b6660, triangle) == 0x28, "triangle offset");
static_assert(sizeof(BSPathingLocation_11b6660) == 0x30, "BSPathingLocation_11b6660 size");
