// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the merged twin 0xacd730 (bshavok/hkbBehaviorGraph); fields, callees and constants from this function's own listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xacd770 hkbBehaviorGraph_acd770::GetCharacterPropertyInfoCount
// CI hash: 0xacd770 ?GetCharacterPropertyInfoCount@hkbBehaviorGraph_acd770@@QEBAHXZ
// Adapted bodies: the compared body, from its twin 0xacd730 (bshavok/hkbBehaviorGraph)
#include "hkbBehaviorGraph_acd770.h"

// Returns the number of character property descriptions, or zero when the graph has no data.
std::int32_t hkbBehaviorGraph_acd770::GetCharacterPropertyInfoCount() const
{
    if (!data._ptr) {
        return 0;
    }
    return data._ptr->characterPropertyInfos._size;
}
