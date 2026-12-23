// Source exposure: mixed (sibling fo4-private body of BSTArray::DestructItems and declarations of BSStringT, through the included headers; 2013 map symbol names; community declarations and CrashLogger PDB names, through an included header; the pinned image listing).
// Code origin: explicit instantiation of the array template of the merged header bscore/BSTArray_575f00.h, for the string class of the unit at 0x10f570 (bscore/BSTArray_10f570).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:447
// Sibling source: fo4-private@1b765c70 src/BSCore/BSString.h:234
// BSTArray::DestructItems: SYMBOLS(tesv-2013-map) SIBLING(fo4-private@1b765c70, author-permission); the map has this function for arrays of strings
// BSStringT: SIBLING(fo4-private@1b765c70, author-permission); declared in the included header
// BSScrapArrayAllocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// BSScrapArrayAllocator_10f850: GUESS(low) STANDIN; the same allocator with the accessor the array template reads
// BSScrapArrayAllocator_10f850::QBuffer: SIBLING(fo4-private@1b765c70, author-permission); the name the array template uses
// BSTArray, BSString_10f570: from the included headers, labelled there
// Adapted bodies: BSTArray::DestructItems from fo4-private@1b765c70 src/BSCore/BSTArray.h:447 (author-permission), in bscore/BSTArray_575f00.h
#pragma once

#include "BSScrapArrayAllocator.h"
#include "BSTArray_10f570.h"
#include "BSTArray_575f00.h"

// The storage of a scratch array. The merged BSScrapArrayAllocator lacks the accessor that the array template reads.
class BSScrapArrayAllocator_10f850 : public BSScrapArrayAllocator
{
public:
    // The elements.
    void* QBuffer() const { return _data; }
};

// Instantiated in the matching .cpp.
extern template void BSTArray<BSString_10f570, BSScrapArrayAllocator_10f850>::DestructItems(unsigned int, unsigned int);  // compared: 0x10f850
