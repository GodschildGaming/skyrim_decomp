// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, shape and pointer release as in solved Pathing_4d7280; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4d75a0 Pathing::Function4d75a0
// Adapted bodies: none
#include "Pathing_4d75a0.h"

// Builds a pathing location for a point from the pathing cell found for its cell and world space.
BSPathingLocation Pathing::Function4d75a0(const NiPoint3& a_location, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace)
{
    BSTSmartPointer<BSPathingCell> pathingCell;
    GetPathingCell(a_location, a_cell, a_worldSpace, pathingCell);
    return BSPathingLocation(a_location, pathingCell);
}
