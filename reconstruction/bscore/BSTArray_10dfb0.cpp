// Source exposure: mixed (sibling fo4-private bodies of BSTArray::Add and of the BSStringT copy constructor, through the included headers; CrashLogger PDB names; 2013 map symbol names; community headers; the pinned image listing).
// Code origin: explicit instance of the array template of the merged header bsshader/ShadowSceneNode_E5.h, which holds the scratch storage too, for the string class of the merged unit bscore/BSStringT_10d660 (0x10d660).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10dfb0 BSTArray<BSStringT<char, -1, DynamicMemoryManagementPol>, BSScrapArrayAllocator>::Add
// CI hash: 0x10dfb0 ?Add@?$BSTArray@V?$BSStringT@D$0?0VDynamicMemoryManagementPol@@@@VBSScrapArrayAllocator@@@@QEAAIAEBV?$BSStringT@D$0?0VDynamicMemoryManagementPol@@@@@Z
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), in bsshader/ShadowSceneNode_E5.h; BSStringT::BSStringT(const BSStringT&) from fo4-private@1b765c70 src/BSCore/BSString.h:234 (author-permission), in bscore/BSStringT_10d660.h
#include "BSTArray_10dfb0.h"

// Appends a copy of a string to a scratch array of strings; returns its index, or 0xFFFFFFFF when there is no room.
template std::uint32_t BSTArray<BSStringT<char, -1, DynamicMemoryManagementPol>, BSScrapArrayAllocator>::Add(const BSStringT<char, -1, DynamicMemoryManagementPol>&);
