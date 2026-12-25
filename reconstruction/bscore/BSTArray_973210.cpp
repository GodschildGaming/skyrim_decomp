// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names and layouts, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x973210 BSTArray<RaceMenuSlider,BSTArrayHeapAllocator>::AddUnchecked
// CI hash: 0x973210 ?AddUnchecked@?$BSTArray@URaceMenuSlider@@VBSTArrayHeapAllocator@@@@QEAAIAEBURaceMenuSlider@@@Z
// Adapted bodies: BSTArray::AddUnchecked after BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), without the test for memory; the body stands in BSTArray_ce0a20.h
#include "BSTArray_973210.h"

// The append without a test for memory, to a heap array.
template std::uint32_t BSTArray<RaceMenuSlider, BSTArrayHeapAllocator>::AddUnchecked(const RaceMenuSlider&);
