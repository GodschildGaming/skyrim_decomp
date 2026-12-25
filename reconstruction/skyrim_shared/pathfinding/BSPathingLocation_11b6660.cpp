// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from this repository's constructor 0x11b6900 (skyrim_shared/pathfinding/BSPathingLocation_11b6900), whose header it uses
// SPDX-License-Identifier: CC0-1.0
// CI hash: 0x11b6660 ??0BSPathingLocation_11b6660@@QEAA@AEBUNavmeshInfoPoint11b6660@@@Z
// 0x11b6660 BSPathingLocation::BSPathingLocation
// Adapted bodies: the compared body, from its twin 0x11b6900 (skyrim_shared/pathfinding/BSPathingLocation_11b6900.cpp)
#include "BSPathingLocation_11b6660.h"

// Makes a location from a navmesh triangle and a point; the cell is the one of the navmesh info.
BSPathingLocation_11b6660::BSPathingLocation_11b6660(const NavmeshInfoPoint11b6660& a_source) :
    location(a_source.point),
    navMeshInfo(a_source.navMeshInfo),
    navMeshInfoArray(nullptr),
    pathingCell(navMeshInfo->pathingCell),
    triangle(a_source.triangle),
    flags(1),
    clientData(0)
{
}
