// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: the array and the element come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x533c30 BSTArray<BGSStoryEvent,BSTArrayHeapAllocator>::SetSize
// CI hash: 0x533c30 ?SetSize@?$BSTArray@VBGSStoryEvent@@VBSTArrayHeapAllocator@@@@QEAA_NI@Z
// Adapted bodies: BSTArray::SetSize from fo4-private@1b765c70 src/BSCore/BSTArray.h:425 (author-permission), BSTArray::ConstructItems (ConstructDefaultItems there) from fo4-private@1b765c70 src/BSCore/BSTArray.h:427 (author-permission) and BSTArray::DestructItems from fo4-private@1b765c70 src/BSCore/BSTArray.h:447 (author-permission); the bodies stand in BSTArray_ce0a20.h
#include "BSTArray_533c30.h"

// The size change of a heap array.
template bool BSTArray<BGSStoryEvent, BSTArrayHeapAllocator>::SetSize(std::uint32_t);
