// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the class is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8eec60 ArrayHolder_8eec60::ArrayHolder_8eec60
// CI hash: 0x8eec60 ??0ArrayHolder_8eec60@@QEAA@AEBV?$BSTArray@UElement8eec60@@VBSScrapArrayAllocator@@@@@Z
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission) and BSTArray::ConstructItems (ConstructDefaultItems there) from fo4-private@1b765c70 src/BSCore/BSTArray.h:427 (author-permission), which the constructor runs; the bodies stand in BSTArray_ce0a20.h
#include "ArrayHolder_8eec60.h"

// Builds the array from a scrap array.
ArrayHolder_8eec60::ArrayHolder_8eec60(const BSTArray<Element8eec60, BSScrapArrayAllocator>& a_other) :
    items(a_other)
{
}
