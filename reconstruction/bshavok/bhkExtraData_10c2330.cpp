// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through bscore/MemoryManager.h, CommonLibSSE-NG declarations and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; the bases and the two-part member follow gamebryo/nimain/BSBoneLODExtraData_fff7e0.h (0xfff7e0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10c2330 bhkExtraData::bhkExtraData
// CI hash: 0x10c2330 ??0bhkExtraData@@QEAA@XZ
// Adapted bodies: the compared body, from its twin 0xfff7e0 (reconstruction/gamebryo/nimain/BSBoneLODExtraData_fff7e0.cpp).
#include "bhkExtraData_10c2330.h"

// Starts with an empty list and the name of the class.
bhkExtraData::bhkExtraData()
{
    SetName(BSFixedString(kExtraDataName_1a91938));
}
