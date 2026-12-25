// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: the array and the elements come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x585c10 BSTArray<BSPlatform::BSUserContent,BSTArrayHeapAllocator>::InsertAt
// CI hash: 0x585c10 ?InsertAt@?$BSTArray@VBSUserContent@BSPlatform@@VBSTArrayHeapAllocator@@@@QEAA_NIAEBVBSUserContent@BSPlatform@@@Z
// Adapted bodies: none; the body stands in BSTArray_ce0a20.h
#include "BSTArray_585c10.h"

// The insertion into a heap array.
template bool BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator>::InsertAt(std::uint32_t, const BSPlatform::BSUserContent&);
