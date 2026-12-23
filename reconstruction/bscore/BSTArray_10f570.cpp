// Source exposure: mixed (sibling fo4-private body of BSTArray::DestructItems and declarations of BSStringT, through the included headers; 2013 map symbol names; the pinned image listing).
// Code origin: explicit instantiation of the array template of the merged header bscore/BSTArray_575f00.h, for the string class in the header.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:447
// Sibling source: fo4-private@1b765c70 src/BSCore/BSString.h:234
// 0x10f570 BSTArray<BSString_10f570, BSTArrayHeapAllocator>::DestructItems
// CI hash: 0x10f570 ?DestructItems@?$BSTArray@VBSString_10f570@@VBSTArrayHeapAllocator@@@@QEAAXII@Z
// Adapted bodies: BSTArray::DestructItems from fo4-private@1b765c70 src/BSCore/BSTArray.h:447 (author-permission), in bscore/BSTArray_575f00.h
#include "BSTArray_10f570.h"

// Destroys a run of strings in an array: aiCount of them, from aiStart on.
template void BSTArray<BSString_10f570, BSTArrayHeapAllocator>::DestructItems(unsigned int, unsigned int);
