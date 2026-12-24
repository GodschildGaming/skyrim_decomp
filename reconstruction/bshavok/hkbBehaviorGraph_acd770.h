// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the merged twin 0xacd730 (bshavok/hkbBehaviorGraph); fields, callees and constants from this function's own listing.
// hkbBehaviorGraph_acd770: GUESS(low) STANDIN; adds one function to the view in hkbBehaviorGraph_acd750.h, added in the same change. guess: the owner, from the fields used and the class of the function before it
// GetCharacterPropertyInfoCount: GUESS(low)
// hkbBehaviorGraphData::characterPropertyInfos, hkbBehaviorGraph::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

#include "hkbBehaviorGraph_acd750.h"

class hkbBehaviorGraph_acd770 : public hkbBehaviorGraph_acd750
{
public:
    std::int32_t GetCharacterPropertyInfoCount() const;
};
