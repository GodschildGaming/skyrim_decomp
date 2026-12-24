// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, shape and pointer release as in solved Pathing_4d7280; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4d7410 Pathing::Function4d7410
// Adapted bodies: none
#include "Pathing_4d7410.h"

// Builds a pathing location for a point using the cell and world space of a reference.
BSPathingLocation Pathing::Function4d7410(const NiPoint3& a_location, TESObjectREFR* a_ref)
{
    BSTSmartPointer<BSPathingCell> pathingCell;
    TESObjectCELL* const cell = a_ref->parentCell;
    GetPathingCell(a_location, cell, a_ref->GetWorldSpace(), pathingCell);
    return BSPathingLocation(a_location, pathingCell);
}
