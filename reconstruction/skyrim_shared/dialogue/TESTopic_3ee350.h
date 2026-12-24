// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the merged twin 0x3202d0 (skyrim_shared/forms/BGSListForm); fields, callees and constants from this function's own listing.
// TESTopic_3ee350: GUESS(low); a view of TESTopic, whose merged declarations lack this function. guess: the owner, from the two fields used and the class of the functions on both sides
// TESTopic_3ee350::GetTopicInfo, a_index: GUESS(low)
// TESTopic, TESTopicInfo: EXE_RTTI
// topicInfos, numTopicInfos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

#include "TESTopic_3ee370.h"

class TESTopic_3ee350 : public TESTopic
{
public:
    TESTopicInfo* GetTopicInfo(std::uint32_t a_index) const;
};
