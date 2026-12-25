// Source exposure: mixed (community headers; sibling game-code names: fo4-private@1b765c70; Fallout 4 PDB names; the pinned image listing and its run-time type information).
// Code origin: explicit instantiation, for engine strings in scratch storage, of the array template in reconstruction/skyrim/ai/SweptShape_56b580.h; follows reconstruction/bscore/BSTArray_10da30.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x90d080 BSTArray<BSString, BSScrapArrayAllocator>::Add
// CI hash: 0x90d080 ?Add@?$BSTArray@V?$BSStringT@D$0?0VDynamicMemoryManagementPol@@@@VBSScrapArrayAllocator@@@@QEAAI$$QEAV?$BSStringT@D$0?0VDynamicMemoryManagementPol@@@@@Z
// Adapted bodies: none in this file; the compared body is the array template in SweptShape_56b580.h.
#include "BSTArray_90d080.h"

// Appends a copy of a temporary string and returns its index.
template std::uint32_t BSTArray<BSString, BSScrapArrayAllocator>::Add(BSString&&);
