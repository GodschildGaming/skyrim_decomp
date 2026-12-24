// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, shape and pointer release as in solved Pathing_4d7280; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4d74c0 Pathing::Function4d74c0
// Adapted bodies: none
#include "Pathing_4d74c0.h"

namespace
{
    // guess: the allocation context used for pathing
    constexpr std::uint32_t kPathingMemContext = 0x4B;
}

// Builds a pathing location for a point in a world space, looking its pathing cell up by grid key.
// The world space is taken as a TESForm because only its form id is read and the shared TESWorldSpace has no form base.
BSPathingLocation Pathing::Function4d74c0(const NiPoint3& a_location, const TESForm* a_worldSpace)
{
    BSTSmartPointer<BSPathingCell> pathingCell;
    {
        AutoMemContext context(kPathingMemContext);
        PathingCellInfo info;
        info.cellID = 0;
        info.worldSpaceID = a_worldSpace->formID;
        info.cellID = TESWorldSpace::GetKeyForWorldCoord(a_location);
        Function4db240(info, pathingCell);
    }
    return BSPathingLocation(a_location, pathingCell);
}
