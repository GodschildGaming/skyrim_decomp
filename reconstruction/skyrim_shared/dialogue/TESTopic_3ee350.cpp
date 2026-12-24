// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the merged twin 0x3202d0 (skyrim_shared/forms/BGSListForm); fields, callees and constants from this function's own listing.
// 0x3ee350 TESTopic_3ee350::GetTopicInfo
// CI hash: 0x3ee350 ?GetTopicInfo@TESTopic_3ee350@@QEBAPEAVTESTopicInfo@@I@Z
// Adapted bodies: the compared body, from its twin 0x3202d0 (skyrim_shared/forms/BGSListForm)
#include "TESTopic_3ee350.h"

// Returns the topic's response at the index, or null when the index is past the end.
TESTopicInfo* TESTopic_3ee350::GetTopicInfo(std::uint32_t a_index) const
{
    if (a_index < numTopicInfos) {
        return topicInfos[a_index];
    }
    return nullptr;
}
