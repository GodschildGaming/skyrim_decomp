// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, scratch array constructor and destructor as in solved units (see below); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4dab30 Pathing::Function4dab30
// Adapted bodies: in the header the BSScrapArray destructor has the body of the one in the solved unit bscore/BSTArray.h, and its constructor the body of the array constructor in the solved unit skyrim_shared/actors/Character_3b9a20.h
#include "Pathing_4dab30.h"

namespace
{
    // guess: room the scratch array starts with
    constexpr std::uint32_t kReservedItems = 0x20;
}

// guess: tells whether two pathing locations are on the same navmesh or on navmeshes that are linked to each other.
bool Pathing::Function4dab30(const BSPathingLocation& a_first, const BSPathingLocation& a_second)
{
    if (!a_first.Function11b70b0() || !a_second.Function11b70b0()) {
        return false;
    }
    // NOTE: original: neither info pointer is checked for null before its fields are read
    const BSNavmeshInfo* second = a_second.navMeshInfo;
    const BSNavmeshInfo* first = a_first.navMeshInfo;
    bool linked = false;
    if (first == second) {
        linked = true;
    } else if (first->adjacentMeshCount && second->adjacentMeshCount) {
        BSScrapArray<const BSNavmeshInfo*> items(kReservedItems);
        linked = Function4df3e0(first, second, items);
    }
    return linked;
}
