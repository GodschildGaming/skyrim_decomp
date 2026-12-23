// Source exposure: mixed (the pinned image listing and its RTTI; community declarations in the included headers).
// Code origin: stamped as a twin of 0x872930 (bscore/BSTArray_872930), here with the scrap allocator; that unit follows the merged gamebryo/nimain/BSBoneLODExtraData_fffbf0.h (0xfffbf0).
// Adapted bodies: InsertAt, from its twin 0x872930 (reconstruction/bscore/BSTArray_872930.h), which follows InsertSorted in reconstruction/gamebryo/nimain/BSBoneLODExtraData_fffbf0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3ebdb0 BSTArray_3ebdb0<Element3ebdb0, BSScrapArrayAllocator>::InsertAt
// CI hash: 0x3ebdb0 ?InsertAt@?$BSTArray_3ebdb0@UElement3ebdb0@@VBSScrapArrayAllocator@@@@QEAA_NIAEBUElement3ebdb0@@@Z
#include "BSTArray_3ebdb0.h"

// Inserts one element at an index.
template bool BSTArray_3ebdb0<Element3ebdb0, BSScrapArrayAllocator>::InsertAt(std::uint32_t a_index, const Element3ebdb0& a_item);
