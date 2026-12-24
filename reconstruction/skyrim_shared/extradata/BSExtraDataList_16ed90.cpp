// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: adapted from the merged twin skyrim_shared/extradata/BSExtraDataList.cpp (0x16e7b0); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x16ed90 BSExtraDataList_16ed90::RemoveCannotWear
// CI hash: 0x16ed90 ?RemoveCannotWear@BSExtraDataList_16ed90@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0x16e7b0 (reconstruction/skyrim_shared/extradata/BSExtraDataList.cpp).
#include "BSExtraDataList_16ed90.h"

// Removes the extra data entry of type kCannotWear from the list.
void BSExtraDataList_16ed90::RemoveCannotWear()
{
    RemoveExtraDataByType(kCannotWear);
}
