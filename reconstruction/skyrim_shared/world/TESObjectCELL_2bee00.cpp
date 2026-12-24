// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2bee00 TESObjectCELL::GetExteriorWaterHeight
// CI hash: 0x2bee00 ?GetExteriorWaterHeight@TESObjectCELL@@QEBAMXZ
// Adapted bodies: none
#include "TESObjectCELL_2bee00.h"

// Returns kNoWaterHeight for a cell without water, for an interior, and for a height at or above kOwnWaterHeightLimit
// without a world space. Below the limit it returns the cell's own height, at or above it the world space's default.
// A height that is not a number counts as below the limit.
float TESObjectCELL::GetExteriorWaterHeight() const
{
    float height = kNoWaterHeight;
    if (ContainsWater() && !IsInteriorCell()) {
        if (!(waterHeight >= kOwnWaterHeightLimit)) {
            height = waterHeight;
        } else if (worldSpace) {
            height = worldSpace->GetDefaultWaterHeight();
        }
    }
    return height;
}
