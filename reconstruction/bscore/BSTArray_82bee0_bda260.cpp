// Source exposure: mixed (the pinned image listing and its run-time type information; 2013 map symbol names; the included twin header, which has community declarations).
// Code origin: a twin of 0x82bee0 (bscore/BSTArray_82bee0), whose template it instantiates; that unit follows the merged gamebryo/nimain/BSBoneLODExtraData_fffbf0.h (0xfffbf0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: InsertUninitialized, from its twin 0x82bee0 (reconstruction/bscore/BSTArray_82bee0.h), which follows InsertSorted in reconstruction/gamebryo/nimain/BSBoneLODExtraData_fffbf0.h
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbda260 BSTArray_82bee0<BSTTuple<int, PushediStateInfo_bda260>, BSTSmallArrayHeapAllocator<24>>::InsertUninitialized
// CI hash: 0xbda260 ?InsertUninitialized@?$BSTArray_82bee0@U?$BSTTuple@HUPushediStateInfo_bda260@@@@V?$BSTSmallArrayHeapAllocator@$0BI@@@@@QEAA_NI@Z
#include "BSTArray_82bee0_bda260.h"

// Opens a gap for one element at an index.
template bool BSTArray_82bee0<BSTTuple<int, PushediStateInfo_bda260>, BSTSmallArrayHeapAllocator<24>>::InsertUninitialized(std::uint32_t a_index);
