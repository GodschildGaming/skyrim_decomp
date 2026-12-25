// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x58f0e0 BSTArray<Element58f0e0,BSTArrayHeapAllocator>::Add
// CI hash: 0x58f0e0 ?Add@?$BSTArray@UElement58f0e0@@VBSTArrayHeapAllocator@@@@QEAAIAEBUElement58f0e0@@@Z
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission) and BSTArray::ConstructItems (ConstructDefaultItems there) from fo4-private@1b765c70 src/BSCore/BSTArray.h:427 (author-permission), which it runs; the bodies stand in BSTArray_ce0a20.h; the copy members of BSString from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSString.h:102 (MIT), which stand in BSString_10d710.h
#include "BSTArray_58f0e0.h"

// The append to a heap array.
template std::uint32_t BSTArray<Element58f0e0, BSTArrayHeapAllocator>::Add(const Element58f0e0&);
