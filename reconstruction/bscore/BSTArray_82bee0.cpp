// Source exposure: mixed (the pinned image listing and its run-time type information; 2013 map symbol names; community declarations).
// Code origin: written from the pinned image listing; the growth step follows InsertSorted in the merged gamebryo/nimain/BSBoneLODExtraData_fffbf0.h (0xfffbf0), whose array types it uses.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: InsertUninitialized, after the growth step of InsertSorted in reconstruction/gamebryo/nimain/BSBoneLODExtraData_fffbf0.h
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x82bee0 BSTArray_82bee0<BSTTuple<float, CombatInventoryItem*>, BSTSmallArrayHeapAllocator<2048>>::InsertUninitialized
// CI hash: 0x82bee0 ?InsertUninitialized@?$BSTArray_82bee0@U?$BSTTuple@MPEAVCombatInventoryItem@@@@V?$BSTSmallArrayHeapAllocator@$0IAA@@@@@QEAA_NI@Z
#include "BSTArray_82bee0.h"

// Opens a gap for one element at an index.
template bool BSTArray_82bee0<BSTTuple<float, CombatInventoryItem*>, BSTSmallArrayHeapAllocator<2048>>::InsertUninitialized(std::uint32_t a_index);
