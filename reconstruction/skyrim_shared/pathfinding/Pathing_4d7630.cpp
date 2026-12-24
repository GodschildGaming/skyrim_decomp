// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling symbol map, for one name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, shape and pointer release as in the unit skyrim_shared/pathfinding/Pathing_4d74c0 (pull request 3944, not yet on main); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4d7630 Pathing::Function4d7630
// Adapted bodies: none from a community or sibling source; the shape and the pointer release follow the unit Pathing_4d74c0
#include "Pathing_4d7630.h"

namespace
{
    // guess: the allocation context used for pathing
    constexpr std::uint32_t kPathingMemContext = 0x4B;
}

// Builds a pathing location from a world location, looking its pathing cell up by grid key in a world space and by
// form id in a cell.
BSPathingLocation Pathing::Function4d7630(const BGSWorldLocation& a_location)
{
    BSTSmartPointer<BSPathingCell> pathingCell;
    {
        AutoMemContext context(kPathingMemContext);
        PathingCellInfo info;
        info.worldSpaceID = 0;
        TESWorldSpace* worldSpace = nullptr;
        TESObjectCELL* cell = nullptr;
        a_location.GetCellOrWorld(&cell, &worldSpace);
        if (worldSpace) {
            info.worldSpaceID = worldSpace->formID;
            info.cellID = TESWorldSpace::GetKeyForWorldCoord(a_location.pos);
        } else {
            // NOTE: original: the cell is used without a check that one was found
            info.cellID = cell->formID;
        }
        Function4db240(info, pathingCell);
    }
    return BSPathingLocation(a_location.pos, pathingCell);
}
