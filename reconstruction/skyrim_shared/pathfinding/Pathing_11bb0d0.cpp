// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11bb0d0 Pathing::Function11bb0d0
// Adapted bodies: BSTSmartPointer release follows the solved unit skyrim_shared/pathfinding/Pathing_4d7280 and the unit skyrim_shared/pathfinding/Pathing_4d71a0 (pull request 3944, not yet on main)
#include "Pathing_11bb0d0.h"

namespace
{
    // guess: the allocation context used for pathing
    constexpr std::uint32_t kPathingMemContext = 0x4B;
}

// guess: runs a query that fills in a location and tells whether it ended on the given navmesh triangle.
bool Pathing::Function11bb0d0(void* a_arg1, void* a_arg2, BSNavmesh* a_navMesh, std::uint16_t a_triangle,
    BSPathingLocation* a_locationOut, void* a_arg6)
{
    AutoMemContext context(kPathingMemContext);
    BSPathingLocation localLocation;
    BSPathingLocation* const location = a_locationOut ? a_locationOut : &localLocation;
    bool result = Function11bae60(a_arg1, a_arg2, location, a_arg6);
    if (result) {
        BSTSmartPointer<BSNavmesh> navMesh;
        std::uint16_t triangle = BSPathingLocation::kNoTriangle;
        result = location->GetNavMeshAndTriangle(navMesh, triangle) && navMesh._ptr == a_navMesh && triangle == a_triangle;
    }
    return result;
}
