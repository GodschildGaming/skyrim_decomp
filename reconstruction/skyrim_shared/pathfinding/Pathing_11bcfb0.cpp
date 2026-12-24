// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the smart pointer accessor, which follows CommonLibSSE-NG; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x11bcfb0 Pathing::Function11bcfb0
// Adapted bodies: BSTSmartPointer::operator-> as in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h (MIT); BSTSmartPointer release follows the solved unit skyrim_shared/pathfinding/Pathing_4d7280 and the unit skyrim_shared/pathfinding/Pathing_4d71a0 (pull request 3944, not yet on main); the NiPoint3 copy constructor has the body of the one in the solved unit skyrim_shared/pathfinding/BSPathingLocation_11b66b0.h
// This unit builds with fast floating point.
#include "Pathing_11bcfb0.h"

#include <cmath>

namespace
{
    // guess: the allocation context used for pathing
    constexpr std::uint32_t kPathingMemContext = 0x4B;
}

// guess: gets the navmesh height at a location; when none is found close enough, hands back the location's own height and false.
bool Pathing::Function11bcfb0(const BSPathingLocation& a_location, float& a_heightOut)
{
    AutoMemContext context(kPathingMemContext);
    bool found = false;
    const NiPoint3 point = a_location.location;
    if (a_location.Function11b70b0()) {
        BSTSmartPointer<BSNavmesh> navMesh;
        std::uint16_t triangle = 0;
        if (a_location.GetNavMeshAndTriangle(navMesh, triangle) && navMesh->Function11e3a50(triangle, point, a_heightOut)) {
            // written as "too far" and inverted: the plain less-than test does not match the original
            const bool tooFar = std::fabs(a_heightOut - point.z) >= g_heightTolerance_1b5bf44;
            found = !tooFar;
        }
    }
    if (!found) {
        a_heightOut = point.z;
    }
    return found;
}
