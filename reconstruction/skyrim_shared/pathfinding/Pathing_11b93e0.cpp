// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11b93e0 Pathing::Function11b93e0
// Adapted bodies: none; a local builder whose one call gives the result, as in the solved unit Pathing_11b9480
#include "Pathing_11b93e0.h"

namespace
{
    // guess: an allocation context, named after its value; what it stands for is not known
    constexpr std::uint32_t kMemContext4E = 0x4E;
}

// Has a temporary path builder rebuild the detailed path for the request and solution and returns its result.
std::uint32_t Pathing::Function11b93e0(const BSTSmartPointer<BSPathingRequest>& a_request, const BSTSmartPointer<BSPathingSolution>& a_solution, std::uint32_t a_flags)
{
    AutoMemContext context(kMemContext4E);
    BSPathBuilder builder(a_request, a_solution);
    return builder.RebuildDetailedPath(a_flags);
}
