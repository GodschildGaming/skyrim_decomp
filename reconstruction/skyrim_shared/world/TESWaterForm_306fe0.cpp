// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted from the matched twin 0x30dc50 (reconstruction/skyrim_shared/world/TESWorldSpace_30db60.cpp); class, member and flag bit follow this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: the compared body, from its twin 0x30dc50 (reconstruction/skyrim_shared/world/TESWorldSpace_30db60.cpp).
// 0x306fe0 TESWaterForm_306fe0::Function306fe0
// CI hash: 0x306fe0 ?Function306fe0@TESWaterForm_306fe0@@QEAAX_N@Z
#include "TESWaterForm_306fe0.h"

// Sets or clears the water's unnamed flag, the one Function306fc0 reads.
void TESWaterForm_306fe0::Function306fe0(bool a_set)
{
    if (a_set) {
        flags |= kUnkFlag2;
    } else {
        flags &= ~kUnkFlag2;
    }
}
