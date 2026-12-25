// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x124aa60 BSTArray<Element124aa60,BSTSmallArrayHeapAllocator<120>>::Add
// CI hash: 0x124aa60 ?Add@?$BSTArray@UElement124aa60@@V?$BSTSmallArrayHeapAllocator@$0HI@@@@@QEAAIAEBUElement124aa60@@@Z
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission) and BSTArray::ConstructItems (ConstructDefaultItems there) from fo4-private@1b765c70 src/BSCore/BSTArray.h:427 (author-permission), which it runs; the bodies stand in BSTArray_ce0a20.h
#include "BSTArray_124aa60.h"

// The append to a small array with 0x78 bytes of inline storage.
template std::uint32_t BSTArray<Element124aa60, BSTSmallArrayHeapAllocator<120>>::Add(const Element124aa60&);
