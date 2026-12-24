// Source exposure: mixed (the pinned image listing and its run-time type information; 2013 map symbol names; the included twin header, which has community declarations).
// Code origin: a twin of 0x82bee0 (bscore/BSTArray_82bee0), whose template it instantiates; that unit follows the merged gamebryo/nimain/BSBoneLODExtraData_fffbf0.h (0xfffbf0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: InsertUninitialized, from its twin 0x82bee0 (reconstruction/bscore/BSTArray_82bee0.h), which follows InsertSorted in reconstruction/gamebryo/nimain/BSBoneLODExtraData_fffbf0.h
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xce3150 BSTArray_82bee0<float, BSTSmallArrayHeapAllocator<12>>::InsertUninitialized
// CI hash: 0xce3150 ?InsertUninitialized@?$BSTArray_82bee0@MV?$BSTSmallArrayHeapAllocator@$0M@@@@@QEAA_NI@Z
#include "BSTArray_82bee0_ce3150.h"

// Opens a gap for one element at an index.
template bool BSTArray_82bee0<float, BSTSmallArrayHeapAllocator<12>>::InsertUninitialized(std::uint32_t a_index);
