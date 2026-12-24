// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; one body treated as adapted from the sibling momusdigital/f3_decomp, see the header).
// Code origin: original reconstruction from the pinned image listing, except NiPoint3::operator= (see its sibling citation); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11bc210 Pathing::Function11bc210
// Adapted bodies: BSTSmartPointer release follows the solved unit skyrim_shared/pathfinding/Pathing_4d7280 and the unit skyrim_shared/pathfinding/Pathing_4d71a0 (pull request 3944, not yet on main); NiPoint3::operator= is treated as adapted from momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0), as the header says
#include "Pathing_11bc210.h"

// guess: gives a point for the navmesh triangle a location stands on; false when it is not on one.
bool Pathing::Function11bc210(const BSPathingLocation& a_location, NiPoint3& a_pointOut)
{
    bool found = false;
    if (a_location.Function11b70b0()) {
        BSTSmartPointer<BSNavmesh> navMesh;
        std::uint16_t triangle = 0;
        if (a_location.GetNavMeshAndTriangle(navMesh, triangle)) {
            // NOTE: original: the navmesh is used without a null check
            a_pointOut = navMesh._ptr->Function11e2320(triangle);
            found = true;
        }
    }
    return found;
}
