// Source exposure: mixed (the pinned image listing and its RTTI; community declarations in the included headers).
// Code origin: written from the pinned image listing; the growth step follows InsertSorted in the merged gamebryo/nimain/BSBoneLODExtraData_fffbf0.h (0xfffbf0), whose array types it uses.
// Adapted bodies: InsertAt, after InsertSorted in reconstruction/gamebryo/nimain/BSBoneLODExtraData_fffbf0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x872930 BSTArray_872930<Element872930, BSTArrayHeapAllocator>::InsertAt
// CI hash: 0x872930 ?InsertAt@?$BSTArray_872930@UElement872930@@VBSTArrayHeapAllocator@@@@QEAA_NIAEBUElement872930@@@Z
#include "BSTArray_872930.h"

// Inserts one element at an index.
template bool BSTArray_872930<Element872930, BSTArrayHeapAllocator>::InsertAt(std::uint32_t a_index, const Element872930& a_item);
