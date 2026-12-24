// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2b24d0 TESObjectLAND::Function2b24d0
// CI hash: 0x2b24d0 ?Function2b24d0@TESObjectLAND@@QEBA_NPEBULandArea@@AEBULandPoint@@@Z
// Adapted bodies: none
#include "TESObjectLAND_2b24d0.h"

// True if a position in this land's cell lies inside the area, or if no area is given.
bool TESObjectLAND::Function2b24d0(const LandArea* a_area, const LandPoint& a_position) const
{
    if (a_area)
    {
        const std::int32_t cellY = GetCellY();
        const std::int32_t cellX = GetCellX();
        const float        x = static_cast<float>(cellX << kCellShift) + a_position.x + kHalfCellSize;
        const float        y = static_cast<float>(cellY << kCellShift) + a_position.y + kHalfCellSize;
        if (x > a_area->right || y > a_area->top || !(x >= a_area->left) || !(y >= a_area->bottom))
        {
            return false;
        }
    }
    return true;
}
