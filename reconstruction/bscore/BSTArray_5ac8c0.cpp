// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: the array and the element come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5ac8c0 BSTArray<BSPlatform::TextPairEntry,BSTArrayHeapAllocator>::BSTArray
// CI hash: 0x5ac8c0 ??0?$BSTArray@UTextPairEntry@BSPlatform@@VBSTArrayHeapAllocator@@@@QEAA@AEBV0@@Z
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission) and BSTArray::ConstructItems (ConstructDefaultItems there) from fo4-private@1b765c70 src/BSCore/BSTArray.h:427 (author-permission), which the constructor runs; the bodies stand in BSTArray_ce0a20.h; the copy members of BSString from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSString.h:102 (MIT), which stand in BSString_10d710.h
#include "BSTArray_5ac8c0.h"

// The copy constructor of a heap array.
template BSTArray<BSPlatform::TextPairEntry, BSTArrayHeapAllocator>::BSTArray(const BSTArray<BSPlatform::TextPairEntry, BSTArrayHeapAllocator>&);
