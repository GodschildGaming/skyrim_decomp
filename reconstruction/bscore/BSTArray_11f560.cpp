// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11f560 BSTArray<Item11f560*,BSTArrayHeapAllocator>::BSTArray
// CI hash: 0x11f560 ??0?$BSTArray@PEAVItem11f560@@VBSTArrayHeapAllocator@@@@QEAA@AEBV0@@Z
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission) and BSTArray::ConstructItems (ConstructDefaultItems there) from fo4-private@1b765c70 src/BSCore/BSTArray.h:427 (author-permission), which the constructor runs; the bodies stand in BSTArray_ce0a20.h
#include "BSTArray_11f560.h"

// The copy constructor of a heap array.
template BSTArray<Item11f560*, BSTArrayHeapAllocator>::BSTArray(const BSTArray<Item11f560*, BSTArrayHeapAllocator>&);
