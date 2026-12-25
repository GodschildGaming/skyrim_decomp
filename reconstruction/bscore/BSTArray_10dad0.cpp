// Source exposure: mixed (sibling fo4-private bodies of BSTArray::Add and of the BSStringT copy constructor, through the included headers; 2013 map symbol names; community headers; the pinned image listing).
// Code origin: explicit instance of the array template of the merged unit bscore/BSTArray_3aa130 (0x3aa130) for the string class of the merged unit bscore/BSStringT_10d660 (0x10d660).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10dad0 BSTArray<BSStringT<char, -1, DynamicMemoryManagementPol>, BSTArrayHeapAllocator>::Add<const BSStringT<char, -1, DynamicMemoryManagementPol>&>
// CI hash: 0x10dad0 ??$Add@AEBV?$BSStringT@D$0?0VDynamicMemoryManagementPol@@@@@?$BSTArray@V?$BSStringT@D$0?0VDynamicMemoryManagementPol@@@@VBSTArrayHeapAllocator@@@@QEAAIAEBV?$BSStringT@D$0?0VDynamicMemoryManagementPol@@@@@Z
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), in bscore/BSTArray_3aa130.h; BSStringT::BSStringT(const BSStringT&) from fo4-private@1b765c70 src/BSCore/BSString.h:234 (author-permission), in bscore/BSStringT_10d660.h
#include "BSTArray_10dad0.h"

// Appends a copy of a string to an array of strings; returns its index, or 0xFFFFFFFF when there is no room.
template std::uint32_t BSTArray<BSStringT<char, -1, DynamicMemoryManagementPol>, BSTArrayHeapAllocator>::Add<const BSStringT<char, -1, DynamicMemoryManagementPol>&>(const BSStringT<char, -1, DynamicMemoryManagementPol>&);
