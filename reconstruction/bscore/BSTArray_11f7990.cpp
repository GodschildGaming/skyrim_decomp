// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11f7990 BSTArray<Element11f7990,BSTSmallArrayHeapAllocator<16>>::Add
// CI hash: 0x11f7990 ?Add@?$BSTArray@UElement11f7990@@V?$BSTSmallArrayHeapAllocator@$0BA@@@@@QEAAIAEBUElement11f7990@@@Z
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission) and BSTArray::ConstructItems (ConstructDefaultItems there) from fo4-private@1b765c70 src/BSCore/BSTArray.h:427 (author-permission), which it runs; the bodies stand in BSTArray_ce0a20.h
#include "BSTArray_11f7990.h"

// The append to a small array with 0x10 bytes of inline storage.
template std::uint32_t BSTArray<Element11f7990, BSTSmallArrayHeapAllocator<16>>::Add(const Element11f7990&);
