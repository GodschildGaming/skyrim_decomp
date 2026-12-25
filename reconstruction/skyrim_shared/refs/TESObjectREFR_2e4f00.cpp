// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: written from the pinned image listing after its twin 0x2f3af0 (skyrim_shared/refs/TESObjectREFR_2f3af0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e4f00 TESObjectREFR_2e4f00::HasPromotedRefOwners
// CI hash: 0x2e4f00 ?HasPromotedRefOwners@TESObjectREFR_2e4f00@@QEBA_NXZ
// Adapted bodies: the compared body, from its twin 0x2f3af0 (skyrim_shared/refs/TESObjectREFR_2f3af0.cpp)
#include "TESObjectREFR_2e4f00.h"

// Tells whether the extra data names at least one owner that made the reference persistent.
bool TESObjectREFR_2e4f00::HasPromotedRefOwners() const
{
    const ExtraPromotedRef* extra = static_cast<const ExtraPromotedRef*>(extraList.GetByType(kPromotedRef));
    if (extra && extra->promotedRefOwners.size != 0) {
        return true;
    }
    return false;
}
