// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through BSBoneLODExtraData_fffbf0.h).
// Code origin: original reconstruction from the pinned image listing; the sorted array is the one of the matched 0xfffbf0 (reconstruction/gamebryo/nimain/BSBoneLODExtraData_fffbf0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfff880 AddLODfff880
// Adapted bodies: none
// CI hash: 0xfff880 ?AddLODfff880@@YAXAEAVBSBoneLODExtraData@@AEBUBoneLODEntry@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "BSBoneLODExtraData_fff880.h"

// Puts an entry into the extra data's list, which stays sorted by key.
void AddLODfff880(BSBoneLODExtraData& a_data, const BoneLODEntry& a_entry)
{
    a_data.lods.InsertSorted(a_entry);
}
