// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11b94c0 Pathing::Function11b94c0
// Adapted bodies: BSScrapArray destructor as in solved bscore/BSScrapArray_9c5200.h; BSTSmartPointer release as in solved Pathing_4d7280
#include "Pathing_11b94c0.h"

namespace
{
    // guess: the allocation context used for pathing
    constexpr std::uint32_t kPathingMemContext = 0x4B;
}

// guess: resolves a location to a navmesh. Returns 1 when it already has navmesh data, 2 when the search
// through the navmeshes near it succeeds and 0 when that fails.
std::uint32_t Pathing::Function11b94c0(BSPathingLocation& a_location, std::uint32_t a_arg2, void* a_arg3)
{
    AutoMemContext context(kPathingMemContext);
    // NOTE: original: the result of this call is not used
    a_location.Function11b70b0();
    if (a_location.HasNavMeshData()) {
        return 1;
    }
    const float radius = g_float20d3d48;
    BSScrapArray<BSTSmartPointer<BSNavmesh>> navMeshes;
    // NOTE: original: the global is used without a null check
    g_instance31eccb8->FindPotentialNavmeshesForLocation1(a_location, radius, navMeshes);
    return Function11b9630(a_location, a_arg2, navMeshes, radius, a_arg3) ? 2 : 0;
}
