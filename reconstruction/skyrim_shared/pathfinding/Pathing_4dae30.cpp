// Source exposure: mixed (community headers; CrashLogger PDB names; sibling symbol map, for one name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4dae30 Pathing::Function4dae30
// Adapted bodies: none
#include "Pathing_4dae30.h"

namespace
{
    // guess: the allocation context used for pathing
    constexpr std::uint32_t kPathingMemContext = 0x4B;
}

// Gets the pathing cell a reference stands in: by world space and grid key outdoors, by its parent cell indoors.
bool Pathing::Function4dae30(const TESObjectREFR* a_ref, BSTSmartPointer<BSPathingCell>& a_result)
{
    AutoMemContext context(kPathingMemContext);
    bool found = false;
    PathingCellInfo info;
    info.cellID = 0;
    FormID worldSpaceID = 0;
    if (a_ref->GetWorldSpace()) {
        worldSpaceID = a_ref->GetWorldSpace()->formID;
    }
    info.worldSpaceID = worldSpaceID;
    if (worldSpaceID) {
        info.cellID = TESWorldSpace::GetKeyForWorldCoord(a_ref->position);
        found = Function4db240(info, a_result);
    } else if (a_ref->parentCell) {
        info.cellID = a_ref->parentCell->formID;
        found = Function4db240(info, a_result);
    }
    return found;
}
