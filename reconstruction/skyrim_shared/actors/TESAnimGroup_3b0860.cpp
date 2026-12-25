// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; community headers; a Fallout 4 symbol name through bscore/MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3b0860 TESAnimGroup::~TESAnimGroup
// 0x3b2430 TESAnimGroup::`scalar deleting destructor'
// CI hash: 0x3b0860 ??1TESAnimGroup@@UEAA@XZ
// CI hash: 0x3b2430 ??_GTESAnimGroup@@UEAAPEAXI@Z
// Adapted bodies: none
#include "TESAnimGroup_3b0860.h"

// Frees both heap blocks and clears the count that goes with the second.
TESAnimGroup::~TESAnimGroup()
{
    delete block20;
    block20 = nullptr;
    FreeAnimGroupBlock(block50);
    block50 = nullptr;
    count48 = 0;
}
