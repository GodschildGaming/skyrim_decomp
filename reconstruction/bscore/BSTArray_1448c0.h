// Source exposure: mixed (sibling fo4-private body of BSTArray::DestructItems and declarations of BSStringT, through the included headers; 2013 map symbol names; the pinned image listing).
// Code origin: explicit instantiation of the array template of the merged header bscore/BSTArray_575f00.h, in the form of the unit at 0x10f570 (bscore/BSTArray_10f570).
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:447
// Sibling source: fo4-private@1b765c70 src/BSCore/BSString.h:234
// BSTArray::DestructItems: SYMBOLS(tesv-2013-map) SIBLING(fo4-private@1b765c70, author-permission)
// BSStringT: SIBLING(fo4-private@1b765c70, author-permission); declared in the included header
// BSTArray, BSTArrayHeapAllocator, BSString_10f570: from the included headers, labelled there
// Element1448c0, Element1448c0::text: STANDIN GUESS(low); the array's resize function destroys its elements with the string destructor at 0x10d6a0, but the image has this second copy beside the one for plain strings, so the element is a type of its own
// Adapted bodies: BSTArray::DestructItems from fo4-private@1b765c70 src/BSCore/BSTArray.h:447 (author-permission), in bscore/BSTArray_575f00.h
#pragma once

#include "BSTArray_10f570.h"
#include "BSTArray_575f00.h"

// An element that holds one string.
struct Element1448c0
{
    BSString_10f570 text;  // 00
};
static_assert(sizeof(Element1448c0) == 0x10, "Element1448c0 size");

// Instantiated in the matching .cpp.
extern template void BSTArray<Element1448c0, BSTArrayHeapAllocator>::DestructItems(unsigned int, unsigned int);  // compared: 0x1448c0
