// Source exposure: mixed (sibling fo4-private bodies of BSTArray::Add and of the BSStringT copy constructor, through the included headers; 2013 map symbol names; community headers; the pinned image listing).
// Code origin: stamped as a twin of 0x10dad0 (bscore/BSTArray_10dad0): another instance of the array template of bscore/BSTArray_3aa130, for the same strings.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Sibling source: fo4-private@1b765c70 src/BSCore/BSString.h:234
// BSTArray, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor, BSStringT, DynamicMemoryManagementPol: from the included headers, labelled there
// BSStringT::BSStringT: SIBLING(fo4-private@1b765c70, author-permission); from the included header
// BSTArray::Add: SYMBOLS(tesv-2013-map) SIBLING(fo4-private@1b765c70, author-permission) GUESS(low); the map has this append for these strings; the image has it twice, and that this one takes a string that is not constant is a guess from its two calls in 0x627de0, which pass global strings
#pragma once

#include "BSStringT_10d660.h"
#include "BSTArray_3aa130.h"

// Instantiated in the matching .cpp.
extern template std::uint32_t BSTArray<BSStringT<char, -1, DynamicMemoryManagementPol>, BSTArrayHeapAllocator>::Add<BSStringT<char, -1, DynamicMemoryManagementPol>&>(BSStringT<char, -1, DynamicMemoryManagementPol>&);  // compared: 0x62e3f0
