// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: the instantiation is original; the element and the array come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x983990 BSTArray<GFxValue,BSTArrayHeapAllocator>::AddUnchecked
// CI hash: 0x983990 ?AddUnchecked@?$BSTArray@VGFxValue@@VBSTArrayHeapAllocator@@@@QEAAIAEBVGFxValue@@@Z
// Adapted bodies: BSTArray::AddUnchecked after BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), without the test for memory; the body stands in BSTArray_ce0a20.h; the copy constructor of GFxValue from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp:525 (MIT), which stands in BSTArray_983990.h
#include "BSTArray_983990.h"

// The append without a test for memory, to a heap array.
template std::uint32_t BSTArray<GFxValue, BSTArrayHeapAllocator>::AddUnchecked(const GFxValue&);
