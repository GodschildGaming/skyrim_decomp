// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: the array and the elements come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xedb0b0 BSTArray<ArrayReference<ArrayObject>,BSTArrayHeapAllocator>::Remove
// CI hash: 0xedb0b0 ?Remove@?$BSTArray@V?$ArrayReference@VArrayObject@@@@VBSTArrayHeapAllocator@@@@QEAA?AV?$BSTArrayIterator@V?$ArrayReference@VArrayObject@@@@@@V2@@Z
// Adapted bodies: BSTArray::DestructItems from fo4-private@1b765c70 src/BSCore/BSTArray.h:447 (author-permission), which the function calls; the body stands in BSTArray_ce0a20.h
#include "BSTArray_edb0b0.h"

// The removal from a heap array.
template BSTArrayIterator<ArrayReference<ArrayObject>> BSTArray<ArrayReference<ArrayObject>, BSTArrayHeapAllocator>::Remove(BSTArrayIterator<ArrayReference<ArrayObject>>);
