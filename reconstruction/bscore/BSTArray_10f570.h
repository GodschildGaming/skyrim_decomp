// Source exposure: mixed (sibling fo4-private body of BSTArray::DestructItems and declarations of BSStringT, through the included headers; 2013 map symbol names; the pinned image listing).
// Code origin: explicit instantiation of the array template of the merged header bscore/BSTArray_575f00.h, for a string class derived from the merged bscore/BSStringT_10d660.h.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:447
// Sibling source: fo4-private@1b765c70 src/BSCore/BSString.h:234
// BSTArray::DestructItems: SYMBOLS(tesv-2013-map) SIBLING(fo4-private@1b765c70, author-permission); the map has this function for an array of strings
// BSStringT: SIBLING(fo4-private@1b765c70, author-permission); declared in the included header
// BSTArrayHeapAllocator, DynamicMemoryManagementPol, MemoryManager: from the included headers, labelled there
// BSString_10f570, BSString_10f570::FreeText, a_text: GUESS(low) STANDIN; the engine string with its destructor
// Adapted bodies: BSTArray::DestructItems from fo4-private@1b765c70 src/BSCore/BSTArray.h:447 (author-permission), in bscore/BSTArray_575f00.h
#pragma once

#include "BSStringT_10d660.h"
#include "BSTArray_575f00.h"
#include "MemoryManager.h"

// The engine's string, which owns its characters. The merged BSStringT declares no destructor.
class BSString_10f570 : public BSStringT<char, -1, DynamicMemoryManagementPol>
{
public:
    ~BSString_10f570()
    {
        if (pString) {
            FreeText(pString);
            pString = nullptr;
        }
    }

    // Gives the characters back to the engine's memory manager.
    // noexcept: the exception data has a terminate state that covers the memory manager calls and ends before the pointer is cleared
    static void FreeText(char* a_text) noexcept { MemoryManager::Instance().Deallocate(a_text, false); }
};
static_assert(sizeof(BSString_10f570) == 0x10, "BSString_10f570 size");

// Instantiated in the matching .cpp.
extern template void BSTArray<BSString_10f570, BSTArrayHeapAllocator>::DestructItems(unsigned int, unsigned int);  // compared: 0x10f570
