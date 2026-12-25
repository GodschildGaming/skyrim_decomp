// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x90d120 BSTArray<Element90d120,BSTArrayHeapAllocator>::Add
// CI hash: 0x90d120 ?Add@?$BSTArray@UElement90d120@@VBSTArrayHeapAllocator@@@@QEAAIXZ
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission) and BSTArray::ConstructItems (ConstructDefaultItems there) from fo4-private@1b765c70 src/BSCore/BSTArray.h:427 (author-permission), which the append of a new element follows; the bodies stand in BSTArray_ce0a20.h
#include "BSTArray_90d120.h"

// The append of a new element to a heap array.
template std::uint32_t BSTArray<Element90d120, BSTArrayHeapAllocator>::Add();
