// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x309a00 BSTArray<Item309a00*,BSTArrayHeapAllocator>::RemoveAll
// CI hash: 0x309a00 ?RemoveAll@?$BSTArray@PEAVItem309a00@@VBSTArrayHeapAllocator@@@@QEAAIAEBQEAVItem309a00@@@Z
// Adapted bodies: BSTArray::DestructItems from fo4-private@1b765c70 src/BSCore/BSTArray.h:447 (author-permission), which the function calls; the body stands in BSTArray_ce0a20.h
#include "BSTArray_309a00.h"

// The removal of all equal elements from a heap array.
template std::uint32_t BSTArray<Item309a00*, BSTArrayHeapAllocator>::RemoveAll(Item309a00* const&);
