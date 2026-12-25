// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbea660 BSTArray<Elementbea660,BSTArrayHeapAllocator>::BSTArray<BSScrapArrayAllocator>
// CI hash: 0xbea660 ??$?0VBSScrapArrayAllocator@@@?$BSTArray@UElementbea660@@VBSTArrayHeapAllocator@@@@QEAA@AEBV?$BSTArray@UElementbea660@@VBSScrapArrayAllocator@@@@@Z
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission) and BSTArray::ConstructItems (ConstructDefaultItems there) from fo4-private@1b765c70 src/BSCore/BSTArray.h:427 (author-permission), which the constructor runs; the bodies stand in BSTArray_ce0a20.h
#include "BSTArray_bea660.h"

// The constructor of a heap array from a scrap array.
template BSTArray<Elementbea660, BSTArrayHeapAllocator>::BSTArray(const BSTArray<Elementbea660, BSScrapArrayAllocator>&);
