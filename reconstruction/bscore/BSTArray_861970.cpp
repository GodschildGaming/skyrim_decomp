// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: the array and the element come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x861970 BSTArray<BSPathingAvoidNode,BSTArrayHeapAllocator>::Remove
// CI hash: 0x861970 ?Remove@?$BSTArray@VBSPathingAvoidNode@@VBSTArrayHeapAllocator@@@@QEAA?AV?$BSTArrayIterator@VBSPathingAvoidNode@@@@V2@@Z
// Adapted bodies: BSTArray::DestructItems from fo4-private@1b765c70 src/BSCore/BSTArray.h:447 (author-permission), which the function calls; the body stands in BSTArray_ce0a20.h
#include "BSTArray_861970.h"

// The removal from a heap array.
template BSTArrayIterator<BSPathingAvoidNode> BSTArray<BSPathingAvoidNode, BSTArrayHeapAllocator>::Remove(BSTArrayIterator<BSPathingAvoidNode>);
