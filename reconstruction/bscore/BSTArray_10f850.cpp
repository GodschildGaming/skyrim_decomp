// Source exposure: mixed (sibling fo4-private body of BSTArray::DestructItems and declarations of BSStringT, through the included headers; 2013 map symbol names; community declarations and CrashLogger PDB names, through an included header; the pinned image listing).
// Code origin: explicit instantiation of the array template of the merged header bscore/BSTArray_575f00.h, for the string class of the unit at 0x10f570.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:447
// Sibling source: fo4-private@1b765c70 src/BSCore/BSString.h:234
// 0x10f850 BSTArray<BSString_10f570, BSScrapArrayAllocator_10f850>::DestructItems
// CI hash: 0x10f850 ?DestructItems@?$BSTArray@VBSString_10f570@@VBSScrapArrayAllocator_10f850@@@@QEAAXII@Z
// Adapted bodies: BSTArray::DestructItems from fo4-private@1b765c70 src/BSCore/BSTArray.h:447 (author-permission), in bscore/BSTArray_575f00.h
#include "BSTArray_10f850.h"

// Destroys a run of strings in a scratch array: aiCount of them, from aiStart on.
template void BSTArray<BSString_10f570, BSScrapArrayAllocator_10f850>::DestructItems(unsigned int, unsigned int);
