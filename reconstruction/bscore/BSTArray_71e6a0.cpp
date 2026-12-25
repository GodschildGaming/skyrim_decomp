// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x71e6a0 BSTArray<Element71e6a0,BSTArrayHeapAllocator>::InsertAt
// CI hash: 0x71e6a0 ?InsertAt@?$BSTArray@UElement71e6a0@@VBSTArrayHeapAllocator@@@@QEAA_NIAEBUElement71e6a0@@@Z
// Adapted bodies: NiRefObject::IncRefCount as gamebryo/nimain/NiPointer.h declares it; the body of InsertAt stands in BSTArray_ce0a20.h
#include "BSTArray_71e6a0.h"

// The insertion into a heap array.
template bool BSTArray<Element71e6a0, BSTArrayHeapAllocator>::InsertAt(std::uint32_t, const Element71e6a0&);
