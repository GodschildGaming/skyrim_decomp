// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4da620 Pathing::IsCloseTo
// Adapted bodies: none
#include "Pathing_4da620.h"

// Tells whether two points lie in the same world space or interior cell and within a tolerance of each other.
bool Pathing::IsCloseTo(const NiPoint3& a_loc1, const BSTSmartPointer<PathingCell>& a_cell1, const NiPoint3& a_loc2,
    const BSTSmartPointer<PathingCell>& a_cell2, float a_tolerance)
{
    const PathingCell* firstCell = a_cell1._ptr;
    const PathingCell* secondCell = a_cell2._ptr;
    bool isNear;
    if (!firstCell || !secondCell) {
        isNear = false;
    } else if (firstCell->GetWorldSpace() != secondCell->GetWorldSpace()) {
        isNear = false;
    } else if (firstCell->GetInteriorCell() != secondCell->GetInteriorCell()) {
        isNear = false;
    } else {
        const float dx = a_loc2.x - a_loc1.x;
        const float dy = a_loc2.y - a_loc1.y;
        const float dz = a_loc2.z - a_loc1.z;
        isNear = dx * dx + dy * dy + dz * dz <= a_tolerance * a_tolerance;
    }
    return isNear;
}
