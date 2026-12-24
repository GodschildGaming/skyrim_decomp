// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, shape and pointer release as in the unit skyrim_shared/pathfinding/Pathing_4d74c0 and key building as in the unit skyrim_shared/pathfinding/Pathing_4daf00 (both pull request 3944, not yet on main); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4d7300 Pathing::Function4d7300
// Adapted bodies: the key building follows the unit Pathing_4daf00, the shape and the pointer release the unit Pathing_4d74c0; IsInteriorCell in the header makes the same flag test as CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/T/TESObjectCELL.cpp:140 (MIT)
#include "Pathing_4d7300.h"

namespace
{
    // guess: the allocation context used for pathing
    constexpr std::uint32_t kPathingMemContext = 0x4B;
}

// Builds a pathing location for a point in a game cell, looking its pathing cell up by world space and packed
// coordinates outdoors and by the cell's form id indoors.
BSPathingLocation Pathing::Function4d7300(const NiPoint3& a_location, TESObjectCELL* a_cell)
{
    BSTSmartPointer<BSPathingCell> pathingCell;
    {
        AutoMemContext context(kPathingMemContext);
        if (a_cell) {
            const TESWorldSpace* world = a_cell->IsInteriorCell() ? nullptr : a_cell->worldSpace;
            const FormID worldSpaceID = world ? world->formID : 0;
            PathingCellInfo info;
            info.worldSpaceID = worldSpaceID;
            if (worldSpaceID) {
                std::int32_t x;
                std::int32_t y;
                a_cell->GetCoordinates(x, y);
                info.cellID = (static_cast<std::int16_t>(x) << 16) | static_cast<std::uint16_t>(y);
            } else {
                info.cellID = a_cell->formID;
            }
            Function4db240(info, pathingCell);
        }
    }
    return BSPathingLocation(a_location, pathingCell);
}
