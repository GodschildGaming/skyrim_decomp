// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: adapted from the merged twin skyrim_shared/extradata/BSExtraDataList.cpp (0x16fc10); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x16dd70 ExtraDataList_16dd70::GetSayTopicInfoOnceADayData
// CI hash: 0x16dd70 ?GetSayTopicInfoOnceADayData@ExtraDataList_16dd70@@QEAAPEAVBSExtraData@@XZ
// Adapted bodies: the compared body, from its twin 0x16fc10 (reconstruction/skyrim_shared/extradata/BSExtraDataList.cpp).
#include "ExtraDataList_16dd70.h"

// Returns the extra data entry of type kSayTopicInfoOnceADay, or null when the list has none.
BSExtraData* ExtraDataList_16dd70::GetSayTopicInfoOnceADayData()
{
    return GetByType(kSayTopicInfoOnceADay);
}
