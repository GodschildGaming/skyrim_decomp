// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcd8620 BSTArray<Elementcd8620,BSTSmallArrayHeapAllocator<128>>::Add
// CI hash: 0xcd8620 ?Add@?$BSTArray@UElementcd8620@@V?$BSTSmallArrayHeapAllocator@$0IA@@@@@QEAAIAEBUElementcd8620@@@Z
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission) and BSTArray::ConstructItems (ConstructDefaultItems there) from fo4-private@1b765c70 src/BSCore/BSTArray.h:427 (author-permission), which it runs; the bodies stand in BSTArray_ce0a20.h
#include "BSTArray_cd8620.h"

// The append to a small array with 0x80 bytes of inline storage.
template std::uint32_t BSTArray<Elementcd8620, BSTSmallArrayHeapAllocator<128>>::Add(const Elementcd8620&);
