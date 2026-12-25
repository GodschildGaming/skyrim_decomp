// Source exposure: mixed (sibling fo4-private bodies of BSTArray::Add and of the BSStringT copy constructor, through the included headers; 2013 map symbol names; community headers; the pinned image listing).
// Code origin: explicit instance of the array template of the merged unit bscore/BSTArray_3aa130 (0x3aa130) for the string class of the merged unit bscore/BSStringT_10d660 (0x10d660).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Sibling source: fo4-private@1b765c70 src/BSCore/BSString.h:234
// BSTArray, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor, BSStringT, DynamicMemoryManagementPol: from the included headers, labelled there
// BSStringT::BSStringT: SIBLING(fo4-private@1b765c70, author-permission); from the included header
// BSTArray::Add: SYMBOLS(tesv-2013-map) SIBLING(fo4-private@1b765c70, author-permission) GUESS(low); the map has this append for these strings; its template form is that of the included header, and that this address takes a constant string is a guess from the array copy at 0x10dd10 that calls it
#pragma once

#include "BSStringT_10d660.h"
#include "BSTArray_3aa130.h"

// Instantiated in the matching .cpp.
extern template std::uint32_t BSTArray<BSStringT<char, -1, DynamicMemoryManagementPol>, BSTArrayHeapAllocator>::Add<const BSStringT<char, -1, DynamicMemoryManagementPol>&>(const BSStringT<char, -1, DynamicMemoryManagementPol>&);  // compared: 0x10dad0
