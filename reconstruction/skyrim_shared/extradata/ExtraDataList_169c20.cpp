// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: adapted from the merged twin skyrim_shared/extradata/BSExtraDataList.cpp (0x16fc10); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x169c20 ExtraDataList_169c20::GetPoisonData
// CI hash: 0x169c20 ?GetPoisonData@ExtraDataList_169c20@@QEAAPEAVBSExtraData@@XZ
// Adapted bodies: the compared body, from its twin 0x16fc10 (reconstruction/skyrim_shared/extradata/BSExtraDataList.cpp).
#include "ExtraDataList_169c20.h"

// Returns the extra data entry of type kPoison, or null when the list has none.
BSExtraData* ExtraDataList_169c20::GetPoisonData()
{
    return GetByType(kPoison);
}
