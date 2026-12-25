// Source exposure: mixed (sibling fo4-private bodies of BSTArray::Add and of the BSStringT copy constructor, through the included headers; CrashLogger PDB names; 2013 map symbol names; community headers; the pinned image listing).
// Code origin: explicit instance of the array template of the merged header bsshader/ShadowSceneNode_E5.h, which holds the scratch storage too, for the string class of the merged unit bscore/BSStringT_10d660 (0x10d660).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Sibling source: fo4-private@1b765c70 src/BSCore/BSString.h:234
// BSStringT::BSStringT: SIBLING(fo4-private@1b765c70, author-permission); from the included header
// BSTArray::Add: SYMBOLS(tesv-2013-map) SIBLING(fo4-private@1b765c70, author-permission); the map has this append for strings in a scratch array
// BSScrapArrayAllocator: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI; from the included header, the type information of the allocator functor names it
#pragma once

#include "bsshader/ShadowSceneNode_E5.h"

#include "BSStringT_10d660.h"

// Instantiated in the matching .cpp.
extern template std::uint32_t BSTArray<BSStringT<char, -1, DynamicMemoryManagementPol>, BSScrapArrayAllocator>::Add(const BSStringT<char, -1, DynamicMemoryManagementPol>&);  // compared: 0x10dfb0
