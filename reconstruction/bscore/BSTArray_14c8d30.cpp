// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: the array and the elements come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14c8d30 BSTArray<ArrayScriptReference,BSTArrayHeapAllocator>::Add
// CI hash: 0x14c8d30 ?Add@?$BSTArray@VArrayScriptReference@@VBSTArrayHeapAllocator@@@@QEAAIAEBVArrayScriptReference@@@Z
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission) and BSTArray::ConstructItems (ConstructDefaultItems there) from fo4-private@1b765c70 src/BSCore/BSTArray.h:427 (author-permission), which it runs; the bodies stand in BSTArray_ce0a20.h
#include "BSTArray_14c8d30.h"

// The append to a heap array.
template std::uint32_t BSTArray<ArrayScriptReference, BSTArrayHeapAllocator>::Add(const ArrayScriptReference&);
