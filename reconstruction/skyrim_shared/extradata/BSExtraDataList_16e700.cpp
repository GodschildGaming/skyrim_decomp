// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: adapted from the merged twin skyrim_shared/extradata/BSExtraDataList.cpp (0x16e7b0); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x16e700 BSExtraDataList_16e700::RemoveStartingPosition
// CI hash: 0x16e700 ?RemoveStartingPosition@BSExtraDataList_16e700@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0x16e7b0 (reconstruction/skyrim_shared/extradata/BSExtraDataList.cpp).
#include "BSExtraDataList_16e700.h"

// Removes the extra data entry of type kStartingPosition from the list.
void BSExtraDataList_16e700::RemoveStartingPosition()
{
    RemoveExtraDataByType(kStartingPosition);
}
