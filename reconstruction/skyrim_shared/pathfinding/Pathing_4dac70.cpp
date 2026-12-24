// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, scratch array constructor and destructor as in solved units (see below); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4dac70 Pathing::Function4dac70
// Adapted bodies: in the header the BSScrapArray destructor has the body of the one in the solved unit bscore/BSTArray.h, and its constructor the body of the array constructor in the solved unit skyrim_shared/actors/Character_3b9a20.h
#include "Pathing_4dac70.h"

namespace
{
    // guess: room the scratch array starts with
    constexpr std::uint32_t kReservedItems = 0x20;
}

// guess: tells whether two navmesh infos are the same or are linked through their adjacent navmeshes.
bool Pathing::Function4dac70(const BSNavmeshInfo* a_first, const BSNavmeshInfo* a_second)
{
    if (a_first == a_second) {
        return true;
    }
    if (a_first->adjacentMeshCount != 0 && a_second->adjacentMeshCount != 0) {
        BSScrapArray<const BSNavmeshInfo*> items(kReservedItems);
        return Function4df3e0(a_first, a_second, items);
    }
    return false;
}
