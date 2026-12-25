// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x123ca80 BSTArray<Element123ca80,BSScrapArrayAllocator>::AddUnique
// CI hash: 0x123ca80 ?AddUnique@?$BSTArray@UElement123ca80@@VBSScrapArrayAllocator@@@@QEAAIAEBUElement123ca80@@@Z
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission) and BSTArray::ConstructItems (ConstructDefaultItems there) from fo4-private@1b765c70 src/BSCore/BSTArray.h:427 (author-permission), which the function runs; the bodies stand in BSTArray_ce0a20.h
#include "BSTArray_123ca80.h"

// The append of a new value to a scrap array.
template std::uint32_t BSTArray<Element123ca80, BSScrapArrayAllocator>::AddUnique(const Element123ca80&);
