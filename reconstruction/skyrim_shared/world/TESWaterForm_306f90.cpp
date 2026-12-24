// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted from the matched twin 0x270a70 (reconstruction/skyrim_shared/world/TESGrass_270430.cpp); class, member and flag bit follow this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: the compared body, from its twin 0x270a70 (reconstruction/skyrim_shared/world/TESGrass_270430.cpp); the sibling sources of that file belong to its range setters, not to this body.
// 0x306f90 TESWaterForm_306f90::SetDangerous
// CI hash: 0x306f90 ?SetDangerous@TESWaterForm_306f90@@QEAAX_N@Z
#include "TESWaterForm_306f90.h"

// Sets or clears the water's cause-damage flag, the one GetDangerous reads.
void TESWaterForm_306f90::SetDangerous(bool a_set)
{
    if (a_set) {
        flags |= kCauseDamage;
    } else {
        flags &= ~kCauseDamage;
    }
}
