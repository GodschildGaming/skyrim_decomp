// Source exposure: mixed (community headers; sibling game-code names: fo4-private@1b765c70; Fallout 4 PDB names; the pinned image listing and its run-time type information).
// Code origin: explicit instantiation, for engine strings, of the array template in reconstruction/skyrim/ai/SweptShape_56b580.h; second copy of the function in reconstruction/bscore/BSTArray_10da30.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayHeapAllocator: EXE_RTTI; the allocator functor's type information names the allocator
// BSString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSStringT, DynamicMemoryManagementPol: SIBLING(fo4-private@1b765c70, author-permission); declared in BSStringT_10c5b0.h
// BSTArray::Add: SYMBOLS(fo4-pdb); declared in SweptShape_56b580.h
#pragma once

#include "BSTArray_10da30.h"

// Add is instantiated in the matching .cpp. The program holds this function twice, so one of the
// two arrays may have been declared with another string type of the same layout.
extern template class BSTArray<BSString, BSTArrayHeapAllocator>;
